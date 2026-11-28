/*
 * XREFs of ?ReportFailure_GetLastErrorMsg@details@wil@@YGKPAXIPBD110W4FailureType@2@1PAD@Z @ 0x69AB42AE
 * Callers:
 *     ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPAXIPBD1ZZ @ 0x69AB3A5E (-Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPAXIPBD1ZZ.c)
 * Callees:
 *     ?GetLastErrorFail@details@wil@@YGKPAXIPBD110@Z @ 0x69A1DE11 (-GetLastErrorFail@details@wil@@YGKPAXIPBD110@Z.c)
 *     ?ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x69A6F4D6 (-ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 */

signed int __fastcall wil::details::ReportFailure_GetLastErrorMsg(
        void *a1,
        const unsigned __int16 *a2,
        wil::details *a3,
        int a4,
        int a5,
        char *a6,
        int a7,
        wil::details *a8,
        unsigned __int16 *a9)
{
  signed int LastErrorFail; // eax
  signed int v12; // esi
  unsigned int v13; // ecx
  const char *v15; // [esp+0h] [ebp-Ch]
  const char *v16; // [esp+4h] [ebp-8h]
  void *v17; // [esp+8h] [ebp-4h]

  LastErrorFail = wil::details::GetLastErrorFail(a3, 0, 0, a6, v15, v16, v17);
  v12 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v13 = (unsigned __int16)LastErrorFail | 0x80070000;
  else
    v13 = LastErrorFail;
  wil::details::ReportFailure_Msg(a1, a2, (int)a3, v13, v13, (int)a6, 2, v13, a8, a9);
  return v12;
}
