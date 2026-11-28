/*
 * XREFs of ?remove_CaptureProcessing@PublicShellFeedbackBroker@@UAGJK@Z @ 0x102670D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __stdcall PublicShellFeedbackBroker::remove_CaptureProcessing(PublicShellFeedbackBroker *this, unsigned int a2)
{
  (*(void (__thiscall **)(_DWORD, unsigned int))(**((_DWORD **)this + 9) + 28))(*((_DWORD *)this + 9), a2);
  return 0;
}
