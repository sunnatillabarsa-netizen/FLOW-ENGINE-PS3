#include "flow/math.h"

FlowVec2 flow_vec2(float x, float y)
{
    FlowVec2 result = { x, y };
    return result;
}

FlowVec2 flow_vec2_add(FlowVec2 a, FlowVec2 b)
{
    return flow_vec2(a.x + b.x, a.y + b.y);
}

FlowVec2 flow_vec2_scale(FlowVec2 v, float scalar)
{
    return flow_vec2(v.x * scalar, v.y * scalar);
}

float flow_vec2_length_squared(FlowVec2 v)
{
    return (v.x * v.x) + (v.y * v.y);
}
