//
// Prerelease License - for engineering feedback and testing purposes
// only. Not for sale.
//
// File: jetRacer.h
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
#ifndef JETRACER_H_
#define JETRACER_H_
#include <cmath>
#include "rtwtypes.h"
#include "jetRacer_types.h"

// Block states (default storage) for system '<Root>'
struct DW_jetRacer_T {
  real_T PrevY;                        // '<Root>/Rate Limiter'
};

// External inputs (root inport signals with default storage)
struct ExtU_jetRacer_T {
  real_T ey_in;                        // '<Root>/ey_in'
};

// External outputs (root outports fed by signals with default storage)
struct ExtY_jetRacer_T {
  real_T steer_cmd;                    // '<Root>/steer_cmd'
};

// Parameters (default storage)
struct P_jetRacer_T_ {
  real_T Gain_Gain;                    // Expression: 1
                                          //  Referenced by: '<Root>/Gain'

  real_T Saturation_UpperSat;          // Expression: 1
                                          //  Referenced by: '<Root>/Saturation'

  real_T Saturation_LowerSat;          // Expression: -1
                                          //  Referenced by: '<Root>/Saturation'

  real_T Gain1_Gain;                   // Expression: 0.7
                                          //  Referenced by: '<Root>/Gain1'

  real_T Saturation1_UpperSat;         // Expression: 0.6
                                          //  Referenced by: '<Root>/Saturation1'

  real_T Saturation1_LowerSat;         // Expression: -0.6
                                          //  Referenced by: '<Root>/Saturation1'

  real_T RateLimiter_RisingLim;        // Expression: 0.8
                                          //  Referenced by: '<Root>/Rate Limiter'

  real_T RateLimiter_FallingLim;       // Expression: -0.8
                                          //  Referenced by: '<Root>/Rate Limiter'

  real_T RateLimiter_IC;               // Expression: 0
                                          //  Referenced by: '<Root>/Rate Limiter'

};

// Real-time Model Data Structure
struct tag_RTM_jetRacer_T {
  const char_T * volatile errorStatus;
  const char_T* getErrorStatus() const;
  void setErrorStatus(const char_T* const volatile aErrorStatus);
};

// Class declaration for model jetRacer
class jetRacer final
{
  // public data and function members
 public:
  // Copy Constructor
  jetRacer(jetRacer const&) = delete;

  // Assignment Operator
  jetRacer& operator= (jetRacer const&) & = delete;

  // Move Constructor
  jetRacer(jetRacer &&) = delete;

  // Move Assignment Operator
  jetRacer& operator= (jetRacer &&) = delete;

  // Real-Time Model get method
  RT_MODEL_jetRacer_T * getRTM();

  // Root inports set method
  void setExternalInputs(const ExtU_jetRacer_T *pExtU_jetRacer_T)
  {
    jetRacer_U = *pExtU_jetRacer_T;
  }

  // Root outports get method
  const ExtY_jetRacer_T &getExternalOutputs() const
  {
    return jetRacer_Y;
  }

  // model initialize function
  void initialize();

  // model step function
  void step();

  // model terminate function
  static void terminate();

  // Constructor
  jetRacer();

  // Destructor
  ~jetRacer();

  // private data and function members
 private:
  // External inputs
  ExtU_jetRacer_T jetRacer_U;

  // External outputs
  ExtY_jetRacer_T jetRacer_Y;

  // Block states
  DW_jetRacer_T jetRacer_DW;

  // Tunable parameters
  static P_jetRacer_T jetRacer_P;

  // Real-Time Model
  RT_MODEL_jetRacer_T jetRacer_M;
};

//-
//  The generated code includes comments that allow you to trace directly
//  back to the appropriate location in the model.  The basic format
//  is <system>/block_name, where system is the system number (uniquely
//  assigned by Simulink) and block_name is the name of the block.
//
//  Use the MATLAB hilite_system command to trace the generated code back
//  to the model.  For example,
//
//  hilite_system('<S3>')    - opens system 3
//  hilite_system('<S3>/Kp') - opens and selects block Kp which resides in S3
//
//  Here is the system hierarchy for this model
//
//  '<Root>' : 'jetRacer'

#endif                                 // JETRACER_H_

//
// File trailer for generated code.
//
// [EOF]
//
