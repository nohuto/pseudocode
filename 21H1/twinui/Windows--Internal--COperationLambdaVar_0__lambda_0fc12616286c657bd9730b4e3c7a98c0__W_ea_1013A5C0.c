/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1013A5C0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _lambda_0fc12616286c657bd9730b4e3c7a98c0_::operator() @ 0x101389D8 (_lambda_0fc12616286c657bd9730b4e3c7a98c0_--operator().c)
 */

int __thiscall Windows::Internal::COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows::Internal::CBasicResult_unsigned_char_0___::Run(
        _DWORD *this,
        int a2,
        int a3,
        int a4)
{
  int result; // eax

  result = a3;
  if ( a3 >= 0 )
    result = this[2];
  if ( a2 == 1 && result >= 0 )
    return lambda_0fc12616286c657bd9730b4e3c7a98c0_::operator()(this + 1, a4);
  return result;
}
