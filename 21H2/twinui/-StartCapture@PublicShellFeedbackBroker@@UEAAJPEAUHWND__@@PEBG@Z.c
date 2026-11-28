/*
 * XREFs of ?StartCapture@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18023C460
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800276B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StartCaptureEx@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z @ 0x18023C4A0 (-StartCaptureEx@PublicShellFeedbackBroker@@UEAAJPEAUHWND__@@PEBGW4STRING_FEEDBACK_KIND@@@Z.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::StartCapture(
        PublicShellFeedbackBroker *this,
        HWND a2,
        const unsigned __int16 *a3)
{
  int started; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  started = PublicShellFeedbackBroker::StartCaptureEx(this, a2, a3, 0xFFFFFFFFLL);
  v4 = started;
  if ( started < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x159,
      (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (const char *)(unsigned int)started);
  return v4;
}
