/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_546230d8fdfae18b3b67c862076ec917__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_ @ 0x10148940
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x1012661A (--_M@YGXPAXIIP6EX0@Z@Z.c)
 */

char *__thiscall Windows::Internal::COperationLambdaVar_0__lambda_546230d8fdfae18b3b67c862076ec917__Windows::Internal::CBasicResult_unsigned_char_0___::_scalar_deleting_destructor_(
        char *this,
        char a2)
{
  `eh vector destructor iterator'(
    this + 20,
    4u,
    1,
    (wil::TraceLoggingProvider *)_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_);
  *(_DWORD *)this = &CCrashDetector::CHandler::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
