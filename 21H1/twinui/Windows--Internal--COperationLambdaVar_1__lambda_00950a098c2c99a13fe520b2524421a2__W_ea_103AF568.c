/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_ @ 0x103AF568
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::Run @ 0x103B2D20 (Windows--Internal--COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__W_ea_103B2D20.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     Windows::Internal::type_details::MakeNotAgile_IShellItem_ @ 0x103AF534 (Windows--Internal--type_details--MakeNotAgile_IShellItem_.c)
 *     _lambda_00950a098c2c99a13fe520b2524421a2_::operator() @ 0x103AFF3A (_lambda_00950a098c2c99a13fe520b2524421a2_--operator().c)
 */

int __thiscall Windows::Internal::COperationLambdaVar_1__lambda_00950a098c2c99a13fe520b2524421a2__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::UnmarshalAndCall_0_1_(
        int this,
        _DWORD *a2,
        int *a3,
        int a4,
        int a5)
{
  void *v6; // esi
  void **NotAgile_IShellItem; // eax
  int v8; // esi
  void *v10; // [esp+Ch] [ebp-8h] BYREF
  void *v11; // [esp+10h] [ebp-4h] BYREF

  v6 = *Windows::Internal::type_details::MakeNotAgile_IShellItem_(&v10, (Microsoft::WRL::AgileRef *)(this + 36), a3);
  NotAgile_IShellItem = Windows::Internal::type_details::MakeNotAgile_IShellItem_(
                          &v11,
                          (Microsoft::WRL::AgileRef *)(this + 32),
                          a3);
  v8 = lambda_00950a098c2c99a13fe520b2524421a2_::operator()(this + 4, *a2, *a3, *NotAgile_IShellItem, v6, a4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
  return v8;
}
