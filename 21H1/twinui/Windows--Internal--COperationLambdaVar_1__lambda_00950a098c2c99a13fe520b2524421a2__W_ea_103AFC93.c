/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::_COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_ @ 0x103AFC93
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::_scalar_deleting_destructor_ @ 0x103B01F0 (Windows--Internal--COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__W_ea_103B01F0.c)
 * Callees:
 *     ??_I@YGXPAXIIP6EX0@Z@Z @ 0x100A011D (--_I@YGXPAXIIP6EX0@Z@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ @ 0x100AA98C (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ @ 0x100BA195 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 */

int __thiscall Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::_COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_(
        int *this)
{
  int v2; // ecx
  int result; // eax
  unsigned int v4; // [esp+0h] [ebp-1Ch]
  void (__thiscall *v5)(void *); // [esp+4h] [ebp-18h]

  `vector destructor iterator'(
    4,
    (int)(this + 8),
    (char *)3,
    (wil::TraceLoggingProvider *)_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_::~_lambda_f6e45b0439dfc41e2bdeb38644cf7da0_,
    v4,
    v5);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease(this + 6);
  v2 = this[5];
  if ( v2 )
  {
    this[5] = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  result = Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(this + 1);
  *this = (int)&CCrashDetector::CHandler::`vftable';
  return result;
}
