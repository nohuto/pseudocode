/*
 * XREFs of ?winrt_to_hresult@wil@@YGHPAX@Z @ 0x699826F0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?ReportFailure_CaughtException@details@wil@@YGJPAXIPBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x69981D72 (-ReportFailure_CaughtException@details@wil@@YGJPAXIPBD110W4FailureType@2@W4SupportedExceptions@2.c)
 */

int __userpurge wil::winrt_to_hresult@<eax>(int a1@<ecx>, wil *this, void *a3)
{
  int v4; // [esp+0h] [ebp-18h]
  int v5; // [esp+4h] [ebp-14h]

  return wil::details::ReportFailure_CaughtException(0, 0, a1, a1, (int)this, v4, v5);
}
