/*
 * XREFs of ?ReportFailure_CaughtExceptionCommon@details@wil@@YGJPAXIPBD110W4FailureType@2@PAGIW4SupportedExceptions@2@@Z @ 0x69A1E0F7
 * Callers:
 *     ?ReportFailure_CaughtException@details@wil@@YGJPAXIPBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x69981D72 (-ReportFailure_CaughtException@details@wil@@YGJPAXIPBD110W4FailureType@2@W4SupportedExceptions@2.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsInfo@3@JPAX@Z @ 0x69A3E7A5 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x699616E3 (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall wil::details::ReportFailure_CaughtExceptionCommon(
        void *this,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        const unsigned __int16 *a7,
        int a8,
        int a9)
{
  unsigned int v9; // ecx
  char v10; // bl
  int v11; // esi
  char v12; // cl
  int v13; // eax
  char v16; // [esp+1Fh] [ebp-5h] BYREF

  v16 = 0;
  v9 = wcslen(a7);
  v10 = 1;
  if ( g_pfnResultFromCaughtExceptionInternal
    && (v11 = g_pfnResultFromCaughtExceptionInternal(g_pfnResultFromCaughtExceptionInternal, &a7[v9], 2048 - v9, &v16),
        v11 < 0) )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    v11 = -2147024322;
  }
  if ( a9 || v12 )
    v13 = a6;
  else
    v13 = 3;
  if ( v16 )
    v10 = 5;
  wil::details::ReportFailure(this, a2, 0, 0, a5, v13, v11, (int)a7, v10);
  return v11;
}
