/*
 * XREFs of ??1?$lambda_call@V_lambda_0229acc0ab8e205b6965d16edd858fed_@@@details@wil@@QAE@XZ @ 0x1013DF27
 * Callers:
 *     ?AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessedEventHandler@@@Z @ 0x10267540 (-AddCaptureProcessedEventHandler@StringFeedbackEngineExternal@@UAEKPAUICaptureProcessedEventHand.c)
 * Callees:
 *     <none>
 */

int __thiscall wil::details::lambda_call<_lambda_0229acc0ab8e205b6965d16edd858fed_>::~lambda_call<_lambda_0229acc0ab8e205b6965d16edd858fed_>(
        char *this)
{
  int result; // eax

  if ( this[16] )
  {
    this[16] = 0;
    return _lambda_0229acc0ab8e205b6965d16edd858fed_::operator()(this);
  }
  return result;
}
