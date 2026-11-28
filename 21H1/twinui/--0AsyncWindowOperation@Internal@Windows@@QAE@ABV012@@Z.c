/*
 * XREFs of ??0AsyncWindowOperation@Internal@Windows@@QAE@ABV012@@Z @ 0x103AFAC5
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_00950a098c2c99a13fe520b2524421a2___ @ 0x103AE8CA (Windows--Internal--COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows--Inte.c)
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UAGJPAUIStorageFolder@Storage@Windows@@PAPAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x103B2B50 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UAGJPAUIStorageFolder@Storage@Windows@@PAPAU-$IAsyn.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

Windows::Internal::AsyncWindowOperation *__thiscall Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
        Windows::Internal::AsyncWindowOperation *this,
        const struct Windows::Internal::AsyncWindowOperation *a2)
{
  int v3; // ecx

  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  v3 = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 2) = v3;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 4))(*(_DWORD *)(*(_DWORD *)v3 + 4), v3);
  *((_DWORD *)this + 3) = *((_DWORD *)a2 + 3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef((int *)this + 3);
  return this;
}
