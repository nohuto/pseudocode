/*
 * XREFs of ?ProvideCurrentLocation@CAppInstanceView@@UAGJPAUIBindCtx@@@Z @ 0x1030E4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AAEJPBGPAUIBindCtx@@PAPAUIShellItem@@@Z @ 0x10310094 (-_CreateDelegateAppItem@CAppInstanceView@@AAEJPBGPAUIBindCtx@@PAPAUIShellItem@@@Z.c)
 */

HRESULT __stdcall CAppInstanceView::ProvideCurrentLocation(IUnknown **this, struct IBindCtx *a2)
{
  HRESULT DelegateAppItem; // esi
  void *ppvOut; // [esp+10h] [ebp-14h] BYREF
  struct IShellItem *v5[3]; // [esp+14h] [ebp-10h] BYREF
  int v6; // [esp+20h] [ebp-4h]

  ppvOut = 0;
  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  DelegateAppItem = IUnknown_QueryService(
                      *(this - 6),
                      &IID_IFilePickerInternal,
                      &_GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa,
                      &ppvOut);
  if ( DelegateAppItem >= 0 )
  {
    v5[0] = 0;
    LOBYTE(v6) = 1;
    if ( a2 )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v5);
      DelegateAppItem = CAppInstanceView::_CreateDelegateAppItem(
                          (CAppInstanceView *)(this - 10),
                          (HWND)&stru_10089DE0,
                          a2,
                          v5);
    }
    if ( DelegateAppItem >= 0 )
      DelegateAppItem = (*(int (__thiscall **)(_DWORD, void *, struct IShellItem *))(*(_DWORD *)ppvOut + 20))(
                          *(_DWORD *)(*(_DWORD *)ppvOut + 20),
                          ppvOut,
                          v5[0]);
    LOBYTE(v6) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v5);
  }
  v6 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&ppvOut);
  return DelegateAppItem;
}
