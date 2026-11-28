/*
 * XREFs of ?ReportFailure_GetLastErrorMsg@details@wil@@YAKPEAXIPEBD110W4FailureType@2@1PEAD@Z @ 0x1802A13D0
 * Callers:
 *     ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ @ 0x1802A0924 (-Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ.c)
 * Callees:
 *     ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z @ 0x1801DBC68 (-GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z.c)
 *     ?ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180248988 (-ReportFailure_Msg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 __fastcall wil::details::ReportFailure_GetLastErrorMsg(
        wil::details *a1,
        void *a2,
        __int64 a3,
        const char *a4,
        __int64 a5,
        const char *a6,
        __int64 a7,
        unsigned __int64 a8,
        char *a9)
{
  unsigned int v10; // esi
  signed int LastErrorFail; // eax
  unsigned int v13; // ebx
  __int64 v14; // r9
  const char *v16; // [rsp+20h] [rbp-38h]
  __int64 v17; // [rsp+20h] [rbp-38h]

  v10 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(a1, a2, a3, a4, v16, a6);
  v13 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v14 = (unsigned __int16)LastErrorFail | 0x80070000;
  else
    v14 = (unsigned int)LastErrorFail;
  wil::details::ReportFailure_Msg((__int64)a1, (unsigned __int16 *)v10, a3, v14, v17, (__int64)a6, 2, v14, a8, a9);
  return v13;
}
