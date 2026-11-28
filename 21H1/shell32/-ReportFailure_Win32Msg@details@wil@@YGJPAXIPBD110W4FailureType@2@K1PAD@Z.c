/*
 * XREFs of ?ReportFailure_Win32Msg@details@wil@@YGJPAXIPBD110W4FailureType@2@K1PAD@Z @ 0x69B57B41
 * Callers:
 *     ?Log_Win32Msg@in1diag3@details@wil@@YAKPAXIPBDK1ZZ @ 0x69B57A70 (-Log_Win32Msg@in1diag3@details@wil@@YAKPAXIPBDK1ZZ.c)
 * Callees:
 *     ?ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z @ 0x69A6F4D6 (-ReportFailure_Msg@details@wil@@YGXPAXIPBD110W4FailureType@2@J1PAD@Z.c)
 */

unsigned int __fastcall wil::details::ReportFailure_Win32Msg(
        void *a1,
        const unsigned __int16 *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        wil::details *a9,
        unsigned __int16 *a10)
{
  unsigned int v10; // esi

  v10 = a8;
  if ( a8 > 0 )
    v10 = (unsigned __int16)a8 | 0x80070000;
  wil::details::ReportFailure_Msg(a1, a2, a3, (int)a1, (int)a1, a6, 2, v10, a9, a10);
  return v10;
}
