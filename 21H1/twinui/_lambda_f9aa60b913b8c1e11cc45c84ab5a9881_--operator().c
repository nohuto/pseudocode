/*
 * XREFs of _lambda_f9aa60b913b8c1e11cc45c84ab5a9881_::operator() @ 0x10367F26
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IPopupEventHandler::_)(IPopupWindow__)_::DelegateInvokeHelper_IPopupEventHandler__lambda_f9aa60b913b8c1e11cc45c84ab5a9881___1_IPopupWindow___::Invoke @ 0x10369160 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IPopupEventHandler--_)(IP_ea_10369160.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall lambda_f9aa60b913b8c1e11cc45c84ab5a9881_::operator()(_DWORD *this, int a2)
{
  int v3; // edi
  int v4; // esi
  int v6; // [esp+Ch] [ebp-4h] BYREF

  v6 = 0;
  v3 = this[4];
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  v4 = (*(int (__thiscall **)(_DWORD, int, _DWORD *, int *))(*(_DWORD *)v3 + 24))(
         *(_DWORD *)(*(_DWORD *)v3 + 24),
         v3,
         this,
         &v6);
  if ( v4 >= 0 )
    v4 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v6 + 28))(*(_DWORD *)(*(_DWORD *)v6 + 28), v6);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  return v4;
}
