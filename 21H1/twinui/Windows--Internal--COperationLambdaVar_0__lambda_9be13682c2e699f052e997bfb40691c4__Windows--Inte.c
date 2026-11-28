/*
 * XREFs of Windows::Internal::COperationLambdaVar_0__lambda_9be13682c2e699f052e997bfb40691c4__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_9be13682c2e699f052e997bfb40691c4__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_9be13682c2e699f052e997bfb40691c4___ @ 0x10149084
 * Callers:
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_9be13682c2e699f052e997bfb40691c4___ @ 0x101490E5 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char__ea_101490E5.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x1012661A (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x10127B91 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     ??0?$MoveOnCopy@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Internal@Windows@@QAE@ABV012@@Z @ 0x101BFB01 (--0-$MoveOnCopy@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Inter.c)
 */

void *__thiscall Windows::Internal::COperationLambdaVar_0__lambda_9be13682c2e699f052e997bfb40691c4__Windows::Internal::CBasicResult_unsigned_char_0___::COperationLambdaVar_0__lambda_9be13682c2e699f052e997bfb40691c4__Windows::Internal::CBasicResult_unsigned_char_0_____lambda_9be13682c2e699f052e997bfb40691c4___(
        void *this,
        int a2)
{
  void *result; // eax

  *(_DWORD *)this = &CCrashDetector::CHandler::`vftable';
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(a2);
  *((_DWORD *)this + 5) = 0;
  *(_DWORD *)this = &off_1000F850;
  `eh vector constructor iterator'(
    (char *)this + 24,
    4u,
    1,
    (wil::TraceLoggingProvider *)Microsoft::WRL::ComPtr<ISharedBitmap>::ComPtr<ISharedBitmap>,
    (wil::TraceLoggingProvider *)_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_);
  result = this;
  *((_DWORD *)this + 5) = 0;
  return result;
}
