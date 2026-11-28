/*
 * XREFs of ?SHGetContextMenuOfSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z @ 0x69A9B3E8
 * Callers:
 *     ?SHInvokeCommandOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PBD@Z @ 0x69A9B82B (-SHInvokeCommandOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@PBD@Z.c)
 *     ?SHIsVerbAvailableOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPBDPAH@Z @ 0x69A9B896 (-SHIsVerbAvailableOnSelection@@YGJPAUIUnknown@@PAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FO.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSimpleTaskItem@@PAI@Z @ 0x69A9C5BE (-_CreateOpenWithSimpleTaskItem@@YGJPAUIUnknown@@PAUIShellItemArray@@PAUIContextMenu@@PBGPAPAVCSi.c)
 *     ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AAEJPAUIShellItemArray@@PAIPAPAUIContextMenu@@@Z @ 0x69A9D00D (-_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AAEJPAUIShellItemArray@@PAIPAPAUIContextMenu.c)
 *     ?_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B40FC0 (-_OnNotify@CSummaryPage@@AAEHPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AAEXXZ @ 0x69BF34BB (-_RemoveProperties@CPreviewBackground@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x698B1FC9 (-IUnknown_QueryCurrentView@@YGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z @ 0x69A40C07 (-IShellItemArray_GetEstimatedCount@@YGJPAUIShellItemArray@@PAK@Z.c)
 *     ?_GetContextMenuFromView@@YGJPAUIUnknown@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z @ 0x69A9CDF4 (-_GetContextMenuFromView@@YGJPAUIUnknown@@W4SHICOIA_FLAGS@@PAPAUIContextMenu@@@Z.c)
 */

int __fastcall SHGetContextMenuOfSelection(IUnknown *a1, _DWORD **a2, int a3, _DWORD *a4)
{
  int v6; // edx
  HRESULT v7; // esi
  _DWORD *v9; // [esp-4h] [ebp-30h]
  const struct _GUID *v10; // [esp+0h] [ebp-2Ch]
  void **v11; // [esp+4h] [ebp-28h]
  int v13; // [esp+14h] [ebp-18h]
  struct IUnknown ppvOut; // [esp+18h] [ebp-14h] BYREF
  int v15; // [esp+28h] [ebp-4h]

  *a4 = 0;
  if ( !a2 || IShellItemArray_GetEstimatedCount(a2) < 0 || !v13 )
  {
    v6 = a3;
    v9 = a4;
    return _GetContextMenuFromView(a1, v6, v9);
  }
  v9 = a4;
  if ( (a3 & 0x40) != 0 )
  {
    v6 = 4;
    return _GetContextMenuFromView(a1, v6, v9);
  }
  v7 = ((int (__thiscall *)(_DWORD, _DWORD **, _DWORD, const GUID *, GUID *, _DWORD *))(*a2)[3])(
         (*a2)[3],
         a2,
         0,
         &BHID_SFUIObject,
         &_GUID_000214e4_0000_0000_c000_000000000046,
         a4);
  if ( v7 < 0 )
  {
    ppvOut.__vftable = 0;
    v15 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
    v7 = IUnknown_QueryCurrentView(&_GUID_000214e3_0000_0000_c000_000000000046, a1, &ppvOut, v10, v11);
    if ( v7 >= 0 )
      v7 = (*((int (__thiscall **)(_DWORD, IUnknown_vtbl *, int, GUID *, _DWORD *))ppvOut.QueryInterface + 15))(
             *((_DWORD *)ppvOut.QueryInterface + 15),
             ppvOut.__vftable,
             -2147483647,
             &_GUID_000214e4_0000_0000_c000_000000000046,
             a4);
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&ppvOut);
  }
  return v7;
}
