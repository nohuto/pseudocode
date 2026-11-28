/*
 * XREFs of ?ReportFailure_CaughtExceptionCommon@details@wil@@YGJPAXIPBD110W4FailureType@2@PAGIW4SupportedExceptions@2@@Z @ 0x1019E643
 * Callers:
 *     ?ReportFailure_CaughtException@details@wil@@YGJPAXIPBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x1019E5F4 (-ReportFailure_CaughtException@details@wil@@YGJPAXIPBD110W4FailureType@2@W4SupportedExceptions@2.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsInfo@3@JPAX@Z @ 0x101B1755 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QAE_NAAUFailureInfo@3@IPBUDiagnosticsI.c)
 *     ?ReportFailure_CaughtExceptionMsg@details@wil@@YGJPAXIPBD110W4FailureType@2@1PAD@Z @ 0x10273A40 (-ReportFailure_CaughtExceptionMsg@details@wil@@YGJPAXIPBD110W4FailureType@2@1PAD@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x100B8F7B (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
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
  unsigned int v9; // esi
  char v10; // bl
  int v11; // esi
  char v12; // cl
  int v13; // eax
  char v16; // [esp+17h] [ebp-1h] BYREF

  v16 = 0;
  v9 = wcslen(a7);
  v10 = 1;
  if ( g_pfnResultFromCaughtExceptionInternal
    && (v11 = ((int (__thiscall *)(wil::TraceLoggingProvider *, const unsigned __int16 *, unsigned int, char *))g_pfnResultFromCaughtExceptionInternal)(
                g_pfnResultFromCaughtExceptionInternal,
                &a7[v9],
                2048 - v9,
                &v16),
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
