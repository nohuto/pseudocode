/*
 * XREFs of ??1?$lambda_call@V_lambda_eab9fb201ce16accc976e31532a5e8ff_@@@details@wil@@QAE@XZ @ 0x1013DF37
 * Callers:
 *     ?AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessingEventHandler@@@Z @ 0x10267660 (-AddCaptureProcessingEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessingEventHa.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::lambda_call<_lambda_eab9fb201ce16accc976e31532a5e8ff_>::~lambda_call<_lambda_eab9fb201ce16accc976e31532a5e8ff_>(
        char *this)
{
  int result; // eax

  if ( this[16] )
  {
    this[16] = 0;
    return _lambda_eab9fb201ce16accc976e31532a5e8ff_::operator()(this);
  }
  return result;
}
