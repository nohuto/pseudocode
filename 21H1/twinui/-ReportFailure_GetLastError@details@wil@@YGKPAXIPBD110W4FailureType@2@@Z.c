/*
 * XREFs of ?ReportFailure_GetLastError@details@wil@@YGKPAXIPBD110W4FailureType@2@@Z @ 0x1019BF2F
 * Callers:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x1019C5AC (-_FailFast_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101DB595 (-_Log_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z @ 0x101E4C00 (-_Throw_GetLastError@in1diag3@details@wil@@YGXPAXIPBD@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x100B8F7B (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 *     ?ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z @ 0x100E4774 (-ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z.c)
 */

int __thiscall wil::details::ReportFailure_GetLastError(void *this, int a2, int a3, int a4, int a5, int a6)
{
  signed int LastError; // eax
  int v8; // esi

  LastError = GetLastError();
  v8 = LastError;
  if ( !LastError )
  {
    wil::details::ReportFailure_Hr(this, a2, 0, 0, a5, 2, -2147024228);
    v8 = 668;
LABEL_4:
    LastError = (unsigned __int16)v8 | 0x80070000;
    goto LABEL_5;
  }
  if ( LastError > 0 )
    goto LABEL_4;
LABEL_5:
  wil::details::ReportFailure(this, a2, 0, 0, a5, a6, LastError, 0, 0);
  return v8;
}
