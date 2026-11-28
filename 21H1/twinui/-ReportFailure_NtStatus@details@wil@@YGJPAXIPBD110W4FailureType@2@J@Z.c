/*
 * XREFs of ?ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z @ 0x101B5CFC
 * Callers:
 *     ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x101B5D8B (-Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x101DDE07 (-_Log_NtStatus@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Throw_NtStatus@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x101E4C1A (-_Throw_NtStatus@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x100B8F7B (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 *     ?NtStatusToHr@details@wil@@YGJJ@Z @ 0x100D0A3A (-NtStatusToHr@details@wil@@YGJJ@Z.c)
 */

int __thiscall wil::details::ReportFailure_NtStatus(void *this, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v8; // esi

  v8 = wil::details::NtStatusToHr(a7);
  wil::details::ReportFailure(this, a2, 0, 0, a5, a6, v8, 0, 0);
  return v8;
}
