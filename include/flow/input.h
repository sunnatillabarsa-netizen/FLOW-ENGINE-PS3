#ifndef FLOW_INPUT_H
#define FLOW_INPUT_H

#include <stdint.h>

enum {
    FLOW_BUTTON_UP      = 1u << 0,
    FLOW_BUTTON_DOWN    = 1u << 1,
    FLOW_BUTTON_LEFT    = 1u << 2,
    FLOW_BUTTON_RIGHT   = 1u << 3,
    FLOW_BUTTON_CONFIRM = 1u << 4,
    FLOW_BUTTON_CANCEL  = 1u << 5,
    FLOW_BUTTON_START   = 1u << 6
};

typedef struct {
    uint32_t held;
    uint32_t pressed;
    uint32_t released;
} FlowInputState;

/* Feed normalized button bits from any platform adapter once per frame. */
void flow_input_update(FlowInputState *state, uint32_t new_held);

#endif
