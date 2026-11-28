/*
 * XREFs of ?OnPreViewCreated@CPickerController@@UAGJPAUIShellView@@@Z @ 0x103254D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@@@Z @ 0x103246DA (-GetViewFilterCondition@CViewFilterFactory@@QAEJW4FILTER_CONDITION_FLAGS@@PAPAUIFilterCondition@.c)
 */

int __stdcall CPickerController::OnPreViewCreated(CPickerController *this, struct IShellView *a2)
{
  int v3; // [esp+10h] [ebp-18h] BYREF
  int v4; // [esp+14h] [ebp-14h] BYREF
  int v5[3]; // [esp+18h] [ebp-10h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  v3 = 0;
  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v3);
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellView *, const IID *const, void **), struct IShellView *, GUID *, int *))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
         &v3) >= 0 )
  {
    v5[0] = 0;
    LOBYTE(v6) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
    if ( CViewFilterFactory::GetViewFilterCondition((CPickerController *)((char *)this + 164), 905, v5) >= 0 )
      (*(void (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3, v5[0]);
    LOBYTE(v6) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  }
  v4 = 0;
  LOBYTE(v6) = 2;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IShellView *, const IID *const, void **), struct IShellView *, GUID *, int *))a2->lpVtbl->QueryInterface)(
         a2->lpVtbl->QueryInterface,
         a2,
         &_GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &v4) >= 0 )
    (*(void (__thiscall **)(_DWORD, int, char *, int))(*(_DWORD *)v4 + 108))(
      *(_DWORD *)(*(_DWORD *)v4 + 108),
      v4,
      (char *)this + 452,
      1);
  LOBYTE(v6) = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v4);
  v6 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v3);
  return 0;
}
