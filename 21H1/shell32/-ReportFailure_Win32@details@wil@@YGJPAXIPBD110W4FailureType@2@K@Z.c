/*
 * XREFs of ?ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z @ 0x69A44138
 * Callers:
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x69A44416 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x69AAA7DC (-_Log_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YGKPAXIPBDK@Z @ 0x69C77FA4 (-Log_Win32@in1diag3@details@wil@@YGKPAXIPBDK@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x699616E3 (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 */

unsigned int __thiscall wil::details::ReportFailure_Win32(void *this, int a2, int a3, int a4, int a5, int a6, int a7)
{
  unsigned int v7; // esi

  v7 = a7;
  if ( a7 > 0 )
    v7 = (unsigned __int16)a7 | 0x80070000;
  wil::details::ReportFailure(this, a2, 0, 0, a5, a6, v7, 0, 0);
  return v7;
}
