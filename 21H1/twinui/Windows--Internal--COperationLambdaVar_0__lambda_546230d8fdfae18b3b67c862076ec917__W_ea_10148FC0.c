/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_546230d8fdfae18b3b67c862076ec917__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x10148FC0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_546230d8fdfae18b3b67c862076ec917_::operator() @ 0x10148634 (_lambda_546230d8fdfae18b3b67c862076ec917_--operator().c)
 */

void *__thiscall Windows::Internal::COperationLambdaVar_0__lambda_546230d8fdfae18b3b67c862076ec917__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        int this,
        int a2,
        int a3,
        int a4)
{
  void *result; // eax

  result = (void *)a3;
  if ( a3 >= 0 )
    result = *(void **)(this + 16);
  if ( a2 == 1 && (int)result >= 0 )
    return lambda_546230d8fdfae18b3b67c862076ec917_::operator()((struct IUnknown **)(this + 4), a4);
  return result;
}
