/*
 * XREFs of ?SHEnableMenuCheckMarkOrBmp@@YGHPAUHMENU__@@H@Z @ 0x698F561B
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z @ 0x699253E0 (-QueryContextMenu@CRegistryVerbsContextMenu@@UAGJPAUHMENU__@@IIII@Z.c)
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?OnTaskComplete@CDefFolderMenu@@UAGJIK@Z @ 0x69A76A70 (-OnTaskComplete@CDefFolderMenu@@UAGJIK@Z.c)
 *     ?CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z @ 0x69BA9630 (-CallBack@CControlPanelFolder@@UAGJPAUIShellFolder@@PAUHWND__@@PAUIDataObject@@IIJ@Z.c)
 *     ?_ComposeMenuFromCommandFolder@CFolderMenu@@AAEJPAUIShellFolder@@PAUIShellItemArray@@PAUHMENU__@@IIIPAII@Z @ 0x69BB5972 (-_ComposeMenuFromCommandFolder@CFolderMenu@@AAEJPAUIShellFolder@@PAUIShellItemArray@@PAUHMENU__@.c)
 *     ?_ComposeMenuFromEnumCommand@CFolderMenu@@AAEJPAUIEnumExplorerCommand@@PAUIShellItemArray@@PAUHMENU__@@IIIPAI@Z @ 0x69BB5C48 (-_ComposeMenuFromEnumCommand@CFolderMenu@@AAEJPAUIEnumExplorerCommand@@PAUIShellItemArray@@PAUHM.c)
 *     ?_UpdateBackgroundTaskMenuItem@CFolderMenu@@AAEJPAUHMENU__@@IK@Z @ 0x69BB6730 (-_UpdateBackgroundTaskMenuItem@CFolderMenu@@AAEJPAUHMENU__@@IK@Z.c)
 *     ?AddShieldToMenuItem@@YGJPAUHMENU__@@IPAPAUHBITMAP__@@@Z @ 0x69CB5AEE (-AddShieldToMenuItem@@YGJPAUHMENU__@@IPAPAUHBITMAP__@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall SHEnableMenuCheckMarkOrBmp(HMENU this)
{
  int v2; // esi
  tagMENUINFO var1C; // [esp+8h] [ebp-1Ch] BYREF

  var1C.cbSize = 28;
  var1C.fMask = 16;
  v2 = 0;
  var1C.dwStyle = 0;
  if ( GetMenuInfo(this, &var1C) )
  {
    var1C.dwStyle |= 0x4000000u;
    return SetMenuInfo(this, &var1C);
  }
  return v2;
}
