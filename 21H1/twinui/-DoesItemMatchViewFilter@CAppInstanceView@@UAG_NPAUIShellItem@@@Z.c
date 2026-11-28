/*
 * XREFs of ?DoesItemMatchViewFilter@CAppInstanceView@@UAG_NPAUIShellItem@@@Z @ 0x1030A660
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?DoesPropertyStoreMatchFilter@@YGHPAUIPropertyStore@@PAUIFilterCondition@@PAUIShellItem@@PAUIPropertyInfoProvider@@PAUIQueryContinue@@@Z @ 0x1030A71E (-DoesPropertyStoreMatchFilter@@YGHPAUIPropertyStore@@PAUIFilterCondition@@PAUIShellItem@@PAUIPro.c)
 *     ?IShellItem_IsFolder@@YGHPAUIShellItem@@@Z @ 0x1030CBCD (-IShellItem_IsFolder@@YGHPAUIShellItem@@@Z.c)
 */

char __stdcall CAppInstanceView::DoesItemMatchViewFilter(CAppInstanceView *this, struct IPropertyStore *a2)
{
  char v2; // bl
  int v3; // edi
  struct IFilterCondition *v4; // ecx
  struct IShellItem *v6; // [esp+0h] [ebp-24h]
  struct IPropertyInfoProvider *v7; // [esp+0h] [ebp-24h]
  struct IQueryContinue *v8; // [esp+4h] [ebp-20h]
  int v9; // [esp+10h] [ebp-14h] BYREF
  int v10[3]; // [esp+14h] [ebp-10h] BYREF
  int v11; // [esp+20h] [ebp-4h]

  v2 = 0;
  if ( !IShellItem_IsFolder(v6) )
  {
    v9 = 0;
    v11 = 1;
    v10[0] = 0;
    v2 = 1;
    if ( *((_DWORD *)this + 27) )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(IPropertyStore *, const IID *const, void **), struct IPropertyStore *, GUID *, int *))a2->lpVtbl->QueryInterface)(
             a2->lpVtbl->QueryInterface,
             a2,
             &_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v9) < 0
        || (v3 = v9,
            Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10),
            (*(int (__thiscall **)(_DWORD, int, int, GUID *, int *))(*(_DWORD *)v3 + 32))(
              *(_DWORD *)(*(_DWORD *)v3 + 32),
              v3,
              8,
              &_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
              v10) < 0)
        || !DoesPropertyStoreMatchFilter(a2, v4, (struct IShellItem *)v4, v7, v8) )
      {
        v2 = 0;
      }
    }
    LOBYTE(v11) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v10);
    v11 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v9);
  }
  return v2;
}
