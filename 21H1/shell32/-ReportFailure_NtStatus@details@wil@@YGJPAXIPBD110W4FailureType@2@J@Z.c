/*
 * XREFs of ?ReportFailure_NtStatus@details@wil@@YGJPAXIPBD110W4FailureType@2@J@Z @ 0x69A60125
 * Callers:
 *     ?Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z @ 0x69A601C8 (-Return_NtStatus@in1diag3@details@wil@@YGJPAXIPBDJ@Z.c)
 * Callees:
 *     ?NtStatusToHr@details@wil@@YGJJ@Z @ 0x6990F8A4 (-NtStatusToHr@details@wil@@YGJJ@Z.c)
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x699616E3 (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 */

int __thiscall wil::details::ReportFailure_NtStatus(void *this, int a2, int a3, int a4, int a5, int a6, int a7)
{
  int v8; // esi

  v8 = wil::details::NtStatusToHr(a7);
  wil::details::ReportFailure(this, a2, 0, 0, a5, 1, v8, 0, 0);
  return v8;
}
