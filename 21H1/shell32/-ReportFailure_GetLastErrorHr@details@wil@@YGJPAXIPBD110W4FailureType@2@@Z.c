/*
 * XREFs of ?ReportFailure_GetLastErrorHr@details@wil@@YGJPAXIPBD110W4FailureType@2@@Z @ 0x69A1E209
 * Callers:
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x699616E3 (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 *     ?GetLastErrorFail@details@wil@@YGKPAXIPBD110@Z @ 0x69A1DE11 (-GetLastErrorFail@details@wil@@YGKPAXIPBD110@Z.c)
 */

unsigned int __thiscall wil::details::ReportFailure_GetLastErrorHr(
        void *this,
        wil::details *a2,
        int a3,
        int a4,
        char *a5,
        int a6)
{
  signed int LastErrorFail; // eax
  unsigned int v8; // esi
  const char *v10; // [esp+0h] [ebp-Ch]
  const char *v11; // [esp+4h] [ebp-8h]
  void *v12; // [esp+8h] [ebp-4h]

  LastErrorFail = wil::details::GetLastErrorFail(a2, 0, 0, a5, v10, v11, v12);
  v8 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v8 = (unsigned __int16)LastErrorFail | 0x80070000;
  wil::details::ReportFailure(this, (int)a2, 0, 0, (int)a5, 1, v8, 0, 0);
  return v8;
}
