#ifndef FLOW_MATH_H
#define FLOW_MATH_H

typedef struct {
    float x;
    float y;
} FlowVec2;

FlowVec2 flow_vec2(float x, float y);
FlowVec2 flow_vec2_add(FlowVec2 a, FlowVec2 b);
FlowVec2 flow_vec2_scale(FlowVec2 v, float scalar);
float flow_vec2_length_squared(FlowVec2 v);

#endif
