/*
 * XREFs of ?UpdateWindowAndIgnore@PublicShellFeedbackBroker@@UAGJPAUHWND__@@IIIIE@Z @ 0x10266E50
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3_catch @ 0x10126AD0 (__EH_prolog3_catch.c)
 *     ?Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x101BA543 (-Return_CaughtException@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __stdcall PublicShellFeedbackBroker::UpdateWindowAndIgnore(
        PublicShellFeedbackBroker *this,
        HWND a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        int a7)
{
  (*(void (__thiscall **)(_DWORD, unsigned int, unsigned int, unsigned int, unsigned int, int))(**((_DWORD **)this + 9)
                                                                                              + 12))(
    *((_DWORD *)this + 9),
    a3,
    a4,
    a5,
    a6,
    a7);
  return 0;
}
