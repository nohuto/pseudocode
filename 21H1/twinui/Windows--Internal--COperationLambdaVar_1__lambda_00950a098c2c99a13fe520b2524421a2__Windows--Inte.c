/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_00950a098c2c99a13fe520b2524421a2___ @ 0x103AE8CA
 * Callers:
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UAGJPAUIStorageFolder@Storage@Windows@@PAPAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x103B2B50 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UAGJPAUIStorageFolder@Storage@Windows@@PAPAU-$IAsyn.c)
 * Callees:
 *     ??_H@YGXPAXIIP6EPAX0@Z@Z @ 0x100FF76B (--_H@YGXPAXIIP6EPAX0@Z@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QAE@ABV012@@Z @ 0x103AFAC5 (--0AsyncWindowOperation@Internal@Windows@@QAE@ABV012@@Z.c)
 *     Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::InitItems @ 0x103B1939 (Windows--Internal--COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__W_ea_103B1939.c)
 */

_DWORD *__thiscall Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_00950a098c2c99a13fe520b2524421a2___(
        _DWORD *this,
        _DWORD *a2,
        int a3,
        int a4)
{
  unsigned int v6; // [esp+0h] [ebp-3Ch]
  void *(__thiscall *v7)(void *); // [esp+4h] [ebp-38h]
  _DWORD v8[5]; // [esp+24h] [ebp-18h] BYREF
  int v9; // [esp+38h] [ebp-4h]

  *this = &CCrashDetector::CHandler::`vftable';
  v9 = 0;
  this[1] = 0;
  if ( this + 1 != a2 )
  {
    this[1] = *a2;
    *a2 = 0;
  }
  v9 = -1;
  this[2] = a2[1];
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(this + 3),
    (const struct Windows::Internal::AsyncWindowOperation *)(a2 + 2));
  this[7] = 0;
  *this = &off_100234AC;
  `vector constructor iterator'(
    4,
    this + 8,
    (char *)3,
    (wil::TraceLoggingProvider *)Microsoft::WRL::ComPtr<ISharedBitmap>::ComPtr<ISharedBitmap>,
    v6,
    v7);
  v8[0] = &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  v8[1] = &_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  this[7] = Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::InitItems(
              v8,
              this + 8);
  return this;
}
