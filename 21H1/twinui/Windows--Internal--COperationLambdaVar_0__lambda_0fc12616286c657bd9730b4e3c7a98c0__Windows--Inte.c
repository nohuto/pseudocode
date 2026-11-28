/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_0fc12616286c657bd9730b4e3c7a98c0___ @ 0x10136457
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_0fc12616286c657bd9730b4e3c7a98c0___ @ 0x10136B67 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_0__bool_Wind.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x1012661A (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x10127B91 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 */

char *__thiscall Windows::Internal::COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_0fc12616286c657bd9730b4e3c7a98c0__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_0fc12616286c657bd9730b4e3c7a98c0___(
        char *this,
        char *a2)
{
  char *result; // eax

  *(_DWORD *)this = &CCrashDetector::CHandler::`vftable';
  *((_DWORD *)this + 1) = 0;
  if ( this + 4 != a2 )
  {
    *((_DWORD *)this + 1) = *(_DWORD *)a2;
    *(_DWORD *)a2 = 0;
  }
  *(_DWORD *)this = &off_1000D23C;
  *((_DWORD *)this + 2) = 0;
  `eh vector constructor iterator'(
    this + 12,
    4u,
    1,
    (wil::TraceLoggingProvider *)Microsoft::WRL::ComPtr<ISharedBitmap>::ComPtr<ISharedBitmap>,
    (wil::TraceLoggingProvider *)_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_);
  result = this;
  *((_DWORD *)this + 2) = 0;
  return result;
}
