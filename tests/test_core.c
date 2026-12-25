#include <assert.h>
#include <math.h>
#include <stdio.h>
#include "flow/math.h"
#include "flow/input.h"
#include "flow/app.h"

static void test_math(void)
{
    FlowVec2 a = flow_vec2(2.0f, 3.0f);
    FlowVec2 b = flow_vec2(4.0f, -1.0f);
    FlowVec2 sum = flow_vec2_add(a, b);
    assert(fabsf(sum.x - 6.0f) < 0.0001f);
    assert(fabsf(sum.y - 2.0f) < 0.0001f);
    assert(fabsf(flow_vec2_length_squared(a) - 13.0f) < 0.0001f);
}

static void test_input_edges(void)
{
    FlowInputState input = {0u, 0u, 0u};
    flow_input_update(&input, FLOW_BUTTON_CONFIRM);
    assert(input.held == FLOW_BUTTON_CONFIRM);
    assert(input.pressed == FLOW_BUTTON_CONFIRM);
    assert(input.released == 0u);

    flow_input_update(&input, FLOW_BUTTON_CONFIRM);
    assert(input.pressed == 0u);
    assert(input.released == 0u);

    flow_input_update(&input, 0u);
    assert(input.pressed == 0u);
    assert(input.released == FLOW_BUTTON_CONFIRM);
}

static void test_app_lifecycle(void)
{
    FlowApp app;
    flow_app_init(&app);
    assert(app.state == FLOW_APP_STATE_RUNNING);
    flow_app_begin_frame(&app, 1.0f / 60.0f);
    assert(app.frame_count == 1ul);
    assert(app.delta_seconds > 0.016f && app.delta_seconds < 0.017f);
    flow_app_request_stop(&app);
    assert(app.state == FLOW_APP_STATE_STOPPING);
    flow_app_begin_frame(&app, 0.1f);
    assert(app.frame_count == 1ul);
}

int main(void)
{
    test_math();
    test_input_edges();
    test_app_lifecycle();
    puts("FLOW Core tests passed.");
    return 0;
}
