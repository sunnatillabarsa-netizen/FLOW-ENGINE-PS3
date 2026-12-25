#include "flow/app.h"

void flow_app_init(FlowApp *app)
{
    if (app == 0) {
        return;
    }
    app->state = FLOW_APP_STATE_RUNNING;
    app->frame_count = 0;
    app->delta_seconds = 0.0f;
}

void flow_app_begin_frame(FlowApp *app, float delta_seconds)
{
    if (app == 0 || app->state != FLOW_APP_STATE_RUNNING) {
        return;
    }
    app->delta_seconds = delta_seconds < 0.0f ? 0.0f : delta_seconds;
    app->frame_count++;
}

void flow_app_request_stop(FlowApp *app)
{
    if (app == 0) {
        return;
    }
    if (app->state == FLOW_APP_STATE_RUNNING) {
        app->state = FLOW_APP_STATE_STOPPING;
    }
}
