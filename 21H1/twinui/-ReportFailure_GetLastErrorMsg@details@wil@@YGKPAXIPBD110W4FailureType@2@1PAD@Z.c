/*
 * XREFs of ?ReportFailure_GetLastErrorMsg@details@wil@@YGKPAXIPBD110W4FailureType@2@1PAD@Z @ 0x10273AC0
 * Callers:
 *     ?Log_GetLastErrorIfMsg@in1diag3@details@wil@@YA_NPAXIPBD_N1ZZ @ 0x102712DA (-Log_GetLastErrorIfMsg@in1diag3@details@wil@@YA_NPAXIPBD_N1ZZ.c)
 * Callees:
 *     ?ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z @ 0x100E4774 (-ReportFailure_Hr@details@wil@@YGXPAXIPBD110W4FailureType@2@J@Z.c)
 *     ?ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x101B5C8D (-ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 */

int __fastcall wil::details::ReportFailure_GetLastErrorMsg(
        void *a1,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        wil::details *a8,
        unsigned __int16 *a9)
{
  signed int LastError; // eax
  int v12; // ecx
  int v13; // esi

  LastError = GetLastError();
  v13 = LastError;
  if ( !LastError )
  {
    wil::details::ReportFailure_Hr(a1, a3, 0, 0, a6, 2, -2147024228);
    v13 = 668;
LABEL_4:
    LastError = (unsigned __int16)v13 | 0x80070000;
    goto LABEL_5;
  }
  if ( LastError > 0 )
    goto LABEL_4;
LABEL_5:
  wil::details::ReportFailure_Msg(a1, a2, a3, v12, v12, a6, 2, LastError, a8, a9);
  return v13;
}
