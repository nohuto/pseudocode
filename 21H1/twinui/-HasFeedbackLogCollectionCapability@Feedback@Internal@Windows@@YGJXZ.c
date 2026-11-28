/*
 * XREFs of ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YGJXZ @ 0x10261B64
 * Callers:
 *     ?GetScreenshotComment@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ @ 0x10261AD0 (-GetScreenshotComment@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ.c)
 *     ?IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAE@Z @ 0x10262190 (-IsRecordingRunning@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAE@Z.c)
 *     ?PauseRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ @ 0x10262370 (-PauseRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ.c)
 *     ?ResumeRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ @ 0x102628B0 (-ResumeRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJXZ.c)
 *     ?StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJW4RecordingType@234@PAUHSTRING__@@@Z @ 0x10262AA0 (-StartRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJW4RecordingType@234@PAUHST.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJ_N@Z @ 0x10262BB8 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AAEJ_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z @ 0x103E2CFE (-CheckCallerCapability@CallerIdentity@@YGJPBGPA_N@Z.c)
 */

int __cdecl Windows::Internal::Feedback::HasFeedbackLogCollectionCapability()
{
  void *v0; // eax
  int v1; // esi
  CallerIdentity *v3; // [esp+0h] [ebp-8h]
  unsigned int v4; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v5; // [esp+4h] [ebp-4h]
  const char *v6; // [esp+4h] [ebp-4h]
  bool *savedregs; // [esp+8h] [ebp+0h]
  int savedregsa; // [esp+8h] [ebp+0h]
  int retaddr; // [esp+Ch] [ebp+4h]

  HIBYTE(v5) = 0;
  v0 = (void *)CallerIdentity::CheckCallerCapability(v3, v5, savedregs);
  v1 = (int)v0;
  if ( (int)v0 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      107,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      v0,
      v4,
      v6,
      savedregsa);
    return v1;
  }
  if ( !HIBYTE(v6) )
  {
    v1 = -2147024891;
    wil::details::in1diag3::Return_Hr(
      109,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
      (void *)0x80070005,
      v4,
      v6,
      savedregsa);
    return v1;
  }
  return 0;
}
