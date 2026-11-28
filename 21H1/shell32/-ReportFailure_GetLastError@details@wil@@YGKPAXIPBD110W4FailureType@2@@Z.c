/*
 * XREFs of ?ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z @ 0x69A1E1B9
 * Callers:
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69988156 (-_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A1E6ED (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x69A4EFFD (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x699616E3 (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 *     ?GetLastErrorFail@details@wil@@YGKPAXIPBD110@Z @ 0x69A1DE11 (-GetLastErrorFail@details@wil@@YGKPAXIPBD110@Z.c)
 */

signed int __thiscall wil::details::ReportFailure_GetLastError(
        void *this,
        wil::details *a2,
        int a3,
        int a4,
        char *a5,
        int a6)
{
  signed int LastErrorFail; // eax
  signed int v8; // esi
  unsigned int v9; // ecx
  const char *v11; // [esp+0h] [ebp-Ch]
  const char *v12; // [esp+4h] [ebp-8h]
  void *v13; // [esp+8h] [ebp-4h]

  LastErrorFail = wil::details::GetLastErrorFail(a2, 0, 0, a5, v11, v12, v13);
  v8 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v9 = (unsigned __int16)LastErrorFail | 0x80070000;
  else
    v9 = LastErrorFail;
  wil::details::ReportFailure(this, (int)a2, 0, 0, (int)a5, a6, v9, 0, 0);
  return v8;
}
