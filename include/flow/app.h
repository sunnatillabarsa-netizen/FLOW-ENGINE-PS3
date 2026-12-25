#ifndef FLOW_APP_H
#define FLOW_APP_H

typedef enum {
    FLOW_APP_STATE_STARTING = 0,
    FLOW_APP_STATE_RUNNING,
    FLOW_APP_STATE_STOPPING,
    FLOW_APP_STATE_STOPPED
} FlowAppState;

typedef struct {
    FlowAppState state;
    unsigned long frame_count;
    float delta_seconds;
} FlowApp;

void flow_app_init(FlowApp *app);
void flow_app_begin_frame(FlowApp *app, float delta_seconds);
void flow_app_request_stop(FlowApp *app);

#endif
