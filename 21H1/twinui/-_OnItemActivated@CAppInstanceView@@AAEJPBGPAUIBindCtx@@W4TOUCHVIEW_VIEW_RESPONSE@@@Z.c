/*
 * XREFs of ?_OnItemActivated@CAppInstanceView@@AAEJPBGPAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z @ 0x1031173C
 * Callers:
 *     ?AddItemByTogglingSelection@CAppInstanceView@@UAGJPBGPAUIBindCtx@@@Z @ 0x10308F80 (-AddItemByTogglingSelection@CAppInstanceView@@UAGJPBGPAUIBindCtx@@@Z.c)
 *     ?RemoveItemByTogglingSelection@CAppInstanceView@@UAGJPBG@Z @ 0x1030EBA0 (-RemoveItemByTogglingSelection@CAppInstanceView@@UAGJPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?_CreateDelegateAppItem@CAppInstanceView@@AAEJPBGPAUIBindCtx@@PAPAUIShellItem@@@Z @ 0x10310094 (-_CreateDelegateAppItem@CAppInstanceView@@AAEJPBGPAUIBindCtx@@PAPAUIShellItem@@@Z.c)
 *     ?_DeselectFileItem@CAppInstanceView@@AAEJPBG@Z @ 0x10310122 (-_DeselectFileItem@CAppInstanceView@@AAEJPBG@Z.c)
 *     ?_SelectFileItem@CAppInstanceView@@AAEJPBGPAUIShellItem@@@Z @ 0x10311ACB (-_SelectFileItem@CAppInstanceView@@AAEJPBGPAUIShellItem@@@Z.c)
 */

int __thiscall CAppInstanceView::_OnItemActivated(IUnknown **this, HWND a2, struct IBindCtx *a3, int a4)
{
  int v5; // esi
  int v6; // eax
  struct IShellItem *v8; // [esp+10h] [ebp-14h] BYREF
  void *ppvOut[3]; // [esp+14h] [ebp-10h] BYREF
  int v10; // [esp+20h] [ebp-4h]

  v8 = 0;
  v10 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  v5 = CAppInstanceView::_CreateDelegateAppItem(this, a2, (struct IShellFolder *)a3, &v8);
  if ( v5 < 0 )
    goto LABEL_13;
  if ( a4 == 1 )
  {
    v6 = CAppInstanceView::_SelectFileItem((CAppInstanceView *)this, (LPCWCH)a2, v8);
  }
  else
  {
    if ( a4 != 2 )
      goto LABEL_7;
    v6 = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)this, (const WCHAR *)a2);
  }
  v5 = v6;
LABEL_7:
  if ( v5 >= 0 )
  {
    ppvOut[0] = 0;
    LOBYTE(v10) = 1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
    if ( IUnknown_QueryService(
           this[4],
           &_GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &_GUID_000214f1_0000_0000_c000_000000000046,
           ppvOut) >= 0 )
      v5 = (*(int (__thiscall **)(_DWORD, void *, IUnknown **, int))(*(_DWORD *)ppvOut[0] + 16))(
             *(_DWORD *)(*(_DWORD *)ppvOut[0] + 16),
             ppvOut[0],
             this + 5,
             2);
    if ( v5 < 0 )
      v5 = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)this, (const WCHAR *)a2);
    LOBYTE(v10) = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppvOut);
  }
LABEL_13:
  v10 = -1;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return v5;
}
