#include "flow/input.h"

void flow_input_update(FlowInputState *state, uint32_t new_held)
{
    uint32_t old_held;
    if (state == 0) {
        return;
    }

    old_held = state->held;
    state->held = new_held;
    state->pressed = new_held & ~old_held;
    state->released = old_held & ~new_held;
}
