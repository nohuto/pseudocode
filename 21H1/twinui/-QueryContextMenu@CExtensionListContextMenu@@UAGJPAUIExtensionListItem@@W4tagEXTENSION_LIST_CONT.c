/*
 * XREFs of ?QueryContextMenu@CExtensionListContextMenu@@UAGJPAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x101BD520
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z @ 0x101BCC47 (-_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AAEXABUTileContextMenuEvent@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_AddHideUnhideVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V?$ComPtr@U?$IVector@PAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101BD5E7 (-_AddHideUnhideVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V-$ComPtr@U-$IVector@P.c)
 *     ?_AddPinUnpinVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V?$ComPtr@U?$IVector@PAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x101BD816 (-_AddPinUnpinVerb@CExtensionListContextMenu@@AAEJPAUIExtensionListItem@@V-$ComPtr@U-$IVector@PAU.c)
 */

int __stdcall CExtensionListContextMenu::QueryContextMenu(int a1, int a2, int a3, int a4)
{
  int v4; // esi
  int v6; // [esp+8h] [ebp-Ch]
  int v7; // [esp+8h] [ebp-Ch]
  int v8; // [esp+10h] [ebp-4h] BYREF

  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  v4 = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)a4 + 24))(*(_DWORD *)(*(_DWORD *)a4 + 24), a4, &v8);
  if ( v4 >= 0 )
  {
    v6 = v8;
    if ( v8 )
      (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
    v4 = CExtensionListContextMenu::_AddPinUnpinVerb(a1, a2, v6);
    if ( v4 >= 0 && a3 != 1 )
    {
      v7 = v8;
      if ( v8 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
      v4 = CExtensionListContextMenu::_AddHideUnhideVerb(a1, a2, v7);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v8);
  return v4;
}
