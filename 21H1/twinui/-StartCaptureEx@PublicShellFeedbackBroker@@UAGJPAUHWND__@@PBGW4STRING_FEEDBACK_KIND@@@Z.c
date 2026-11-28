/*
 * XREFs of ?StartCaptureEx@PublicShellFeedbackBroker@@UAGJPAUHWND__@@PBGW4STRING_FEEDBACK_KIND@@@Z @ 0x10266BC0
 * Callers:
 *     ?StartCapture@PublicShellFeedbackBroker@@UAGJPAUHWND__@@PBG@Z @ 0x10266B80 (-StartCapture@PublicShellFeedbackBroker@@UAGJPAUHWND__@@PBG@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x1012E7E6 (-_Throw_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __stdcall PublicShellFeedbackBroker::StartCaptureEx(int a1, int a2, int a3, int a4)
{
  unsigned int v5; // [esp+0h] [ebp-24h]
  const char *v6; // [esp+4h] [ebp-20h]
  int v7; // [esp+8h] [ebp-1Ch]
  void *retaddr; // [esp+28h] [ebp+4h]

  if ( !a3 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
      (void *)0x80070057,
      v5,
      v6,
      v7);
  (*(void (__thiscall **)(_DWORD, int, int, int))(**(_DWORD **)(a1 + 36) + 4))(*(_DWORD *)(a1 + 36), a2, a3, a4);
  return 0;
}
