/*
 * XREFs of ?ReportFailure_Win32@details@wil@@YGJPAXIPBD110W4FailureType@2@K@Z @ 0x100B2F20
 * Callers:
 *     ?Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z @ 0x100B2F05 (-Return_Win32@in1diag3@details@wil@@YGJPAXIPBDK@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x101E490E (-Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z.c)
 *     ?_Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x101E4C5A (-_Throw_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YGKPAXIPBDK@Z @ 0x10398E53 (-Log_Win32@in1diag3@details@wil@@YGKPAXIPBDK@Z.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z @ 0x1039D78F (-_Log_Win32@in1diag3@details@wil@@YGXPAXIPBDK@Z.c)
 * Callees:
 *     ?ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z @ 0x100B8F7B (-ReportFailure@details@wil@@YGXPAXIPBD110W4FailureType@2@JPBGW4ReportFailureOptions@12@@Z.c)
 */

unsigned int __fastcall wil::details::ReportFailure_Win32(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8)
{
  unsigned int v8; // esi

  v8 = a8;
  if ( a8 > 0 )
    v8 = (unsigned __int16)a8 | 0x80070000;
  wil::details::ReportFailure(a1, a2, a3, 0, 0, a6, a7, v8, 0, 0);
  return v8;
}
