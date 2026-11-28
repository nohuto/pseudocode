/*
 * XREFs of ?ReportFailure_CaughtExceptionMsg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x18024B04C
 * Callers:
 *     ?Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ @ 0x18024888C (-Log_CaughtExceptionMsg@in1diag3@details@wil@@YAJPEAXIPEBD1ZZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1800E7C40 (_alloca_probe.c)
 *     ?ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4SupportedExceptions@2@@Z @ 0x1801302E8 (-ReportFailure_CaughtExceptionCommon@details@wil@@YAJPEAXIPEBD110W4FailureType@2@PEAG_KW4Support.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x18014DF2C (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_CaughtExceptionMsg(
        __int64 a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned __int64 a8,
        char *a9)
{
  unsigned int v11; // edi
  _WORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rax
  char *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // rdx
  signed __int64 v18; // rax
  __int16 v19; // r8
  char *v20; // rax
  _WORD v22[2048]; // [rsp+50h] [rbp-1028h] BYREF

  v11 = (unsigned int)a2;
  wil::details::PrintLoggingMessage((wil::details *)v22, a2, a8, a9);
  v12 = v22;
  v13 = 2048LL;
  do
  {
    if ( !*v12 )
      break;
    ++v12;
    --v13;
  }
  while ( v13 );
  if ( v13 )
    v14 = 2048 - v13;
  else
    v14 = 0LL;
  if ( v13 )
  {
    v15 = (char *)&v22[v14];
    v16 = 2048 - v14;
    if ( 2048 != v14 )
    {
      v17 = 2147483646LL;
      v18 = (char *)L" -- " - v15;
      do
      {
        if ( !v17 )
          break;
        v19 = *(_WORD *)&v15[v18];
        if ( !v19 )
          break;
        *(_WORD *)v15 = v19;
        --v17;
        v15 += 2;
        --v16;
      }
      while ( v16 );
    }
    v20 = v15 - 2;
    if ( v16 )
      v20 = v15;
    *(_WORD *)v20 = 0;
  }
  return wil::details::ReportFailure_CaughtExceptionCommon(a1, v11, a3);
}
