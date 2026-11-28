/*
 * XREFs of ?LoadShield@@YGJPAPAUHBITMAP__@@@Z @ 0x698E1626
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BA9630 (-CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_AllocFolderMenuItemData@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@W4ICONSTATE@1@PAPAUFOLDERMENUITEMDATA@@@Z @ 0x69BB57B7 (-_AllocFolderMenuItemData@CFolderMenu@@AAEJPAUIExplorerCommand@@PAUIShellItemArray@@W4ICONSTATE@.c)
 *     ?AddShieldToMenuItem@@YGJPAUHMENU__@@IPAPAUHBITMAP__@@@Z @ 0x69CB5AEE (-AddShieldToMenuItem@@YGJPAUHMENU__@@IPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     _LoadIconWithScaleDown@20 @ 0x698E1683 (_LoadIconWithScaleDown@20.c)
 *     _CreateBitmapFromIcon@20 @ 0x6995509B (_CreateBitmapFromIcon@20.c)
 */

HRESULT __thiscall LoadShield(_DWORD *this)
{
  int v2; // ecx
  HRESULT v3; // esi
  int SystemMetrics; // [esp+8h] [ebp-Ch] BYREF
  int v6; // [esp+Ch] [ebp-8h]
  HICON phico; // [esp+10h] [ebp-4h] BYREF

  *this = 0;
  SystemMetrics = GetSystemMetrics(49);
  v6 = GetSystemMetrics(50);
  v3 = LoadIconWithScaleDown(0, (PCWSTR)0x4E, SystemMetrics, v6, &phico);
  if ( v3 >= 0 )
  {
    v3 = CreateBitmapFromIcon(phico, 0, v2, &SystemMetrics, this);
    DestroyIcon(phico);
  }
  return v3;
}
