//
// Prerelease License - for engineering feedback and testing purposes
// only. Not for sale.
//
// File: jetRacer.cpp
//
// Code generated for Simulink model 'jetRacer'.
//
// Model version                  : 1.6
// Simulink Coder version         : 26.1 (R2026a) 20-Nov-2025
// C/C++ source code generated on : Mon Jan 19 18:29:53 2026
//
// Target selection: ert.tlc
// Embedded hardware selection: Intel->x86-64 (Windows64)
// Code generation objectives:
//    1. Debugging
//    2. Traceability
// Validation result: Not run
//
#include "jetRacer.h"
#include "rtwtypes.h"

const real_T jetRacer_period{ 0.02 };

// Model step function
void jetRacer::step()
{
  real_T rateLimiterRate;
  real_T rtb_RateLimiter;
  real_T tmp;

  // Gain: '<Root>/Gain' incorporates:
  //   Inport: '<Root>/ey_in'

  rtb_RateLimiter = jetRacer_P.Gain_Gain * jetRacer_U.ey_in;

  // Saturate: '<Root>/Saturation'
  if (rtb_RateLimiter > jetRacer_P.Saturation_UpperSat) {
    rtb_RateLimiter = jetRacer_P.Saturation_UpperSat;
  } else if (rtb_RateLimiter < jetRacer_P.Saturation_LowerSat) {
    rtb_RateLimiter = jetRacer_P.Saturation_LowerSat;
  }

  // Gain: '<Root>/Gain1' incorporates:
  //   Saturate: '<Root>/Saturation'

  rtb_RateLimiter *= jetRacer_P.Gain1_Gain;

  // Saturate: '<Root>/Saturation1'
  if (rtb_RateLimiter > jetRacer_P.Saturation1_UpperSat) {
    rtb_RateLimiter = jetRacer_P.Saturation1_UpperSat;
  } else if (rtb_RateLimiter < jetRacer_P.Saturation1_LowerSat) {
    rtb_RateLimiter = jetRacer_P.Saturation1_LowerSat;
  }

  // End of Saturate: '<Root>/Saturation1'

  // RateLimiter: '<Root>/Rate Limiter'
  rateLimiterRate = rtb_RateLimiter - jetRacer_DW.PrevY;
  tmp = jetRacer_P.RateLimiter_RisingLim * jetRacer_period;
  if (rateLimiterRate > tmp) {
    rtb_RateLimiter = tmp + jetRacer_DW.PrevY;
  } else if (rateLimiterRate < jetRacer_P.RateLimiter_FallingLim *
             jetRacer_period) {
    rtb_RateLimiter = jetRacer_P.RateLimiter_FallingLim * jetRacer_period +
      jetRacer_DW.PrevY;
  }

  jetRacer_DW.PrevY = rtb_RateLimiter;

  // End of RateLimiter: '<Root>/Rate Limiter'

  // Outport: '<Root>/steer_cmd'
  jetRacer_Y.steer_cmd = rtb_RateLimiter;
}

// Model initialize function
void jetRacer::initialize()
{
  // InitializeConditions for RateLimiter: '<Root>/Rate Limiter'
  jetRacer_DW.PrevY = jetRacer_P.RateLimiter_IC;
}

// Model terminate function
void jetRacer::terminate()
{
  // (no terminate code required)
}

// Constructor
jetRacer::jetRacer() :
  jetRacer_U(),
  jetRacer_Y(),
  jetRacer_DW(),
  jetRacer_M()
{
  // Currently there is no constructor body generated.
}

// Destructor
// Currently there is no destructor body generated.
jetRacer::~jetRacer() = default;

// Real-Time Model get method
RT_MODEL_jetRacer_T * jetRacer::getRTM()
{
  return (&jetRacer_M);
}

const char_T* RT_MODEL_jetRacer_T::getErrorStatus() const
{
  return (errorStatus);
}

void RT_MODEL_jetRacer_T::setErrorStatus(const char_T* const volatile
  aErrorStatus)
{
  (errorStatus = aErrorStatus);
}

//
// File trailer for generated code.
//
// [EOF]
//
