/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_9be13682c2e699f052e997bfb40691c4__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x101493D0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_9be13682c2e699f052e997bfb40691c4_::operator() @ 0x10149134 (_lambda_9be13682c2e699f052e997bfb40691c4_--operator().c)
 */

int __thiscall Windows::Internal::COperationLambdaVar_0__lambda_9be13682c2e699f052e997bfb40691c4__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        int this,
        int a2,
        int a3,
        int a4)
{
  int result; // eax

  result = a3;
  if ( a3 >= 0 )
    result = *(_DWORD *)(this + 20);
  if ( a2 == 1 && result >= 0 )
    return lambda_9be13682c2e699f052e997bfb40691c4_::operator()((PCWSTR *)(this + 4), a4);
  return result;
}
