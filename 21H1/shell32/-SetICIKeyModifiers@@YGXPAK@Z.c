/*
 * XREFs of ?SetICIKeyModifiers@@YGXPAK@Z @ 0x69A45669
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z @ 0x69A4AA15 (-_DoContextMenuPopup@CDefView@@AAEJPAUIUnknown@@IUtagPOINT@@@Z.c)
 *     ?_ExplorerCommand@CDefView@@AAEJI@Z @ 0x69A4B7C7 (-_ExplorerCommand@CDefView@@AAEJI@Z.c)
 *     ?_OnCommand@CDefView@@AAEJIJ@Z @ 0x69A4F3CD (-_OnCommand@CDefView@@AAEJIJ@Z.c)
 *     ?_PropertiesForPidl@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBGUtagPOINT@@@Z @ 0x69A77FF1 (-_PropertiesForPidl@@YGJPAUHWND__@@PBU_ITEMIDLIST_ABSOLUTE@@PBGUtagPOINT@@@Z.c)
 *     ?SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z @ 0x69BB5406 (-SHTrackContextMenu@@YGJPAUIContextMenu@@PAUHWND__@@IHHPAUtagTPMPARAMS@@I@Z.c)
 *     ?DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z @ 0x69C2587C (-DragDropMenuEx@CIDLDropTarget@@IAEJPAUDRAGDROPMENUPARAM@@@Z.c)
 *     _ExecuteItemCommandAsync@20 @ 0x69C59CDA (_ExecuteItemCommandAsync@20.c)
 *     ?_DoContextMenu@CSFToolbar@@IAEJPAUIContextMenu@@PBUtagPOINT@@HPBUtagRECT@@@Z @ 0x69CD8D69 (-_DoContextMenu@CSFToolbar@@IAEJPAUIContextMenu@@PBUtagPOINT@@HPBUtagRECT@@@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z @ 0x69CE76DE (-_OnContextMenu@CMenuStaticToolbar@@IAEJIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall SetICIKeyModifiers(_DWORD *this)
{
  if ( GetKeyState(16) < 0 )
    *this |= 0x10000000u;
  if ( GetKeyState(17) < 0 )
    *this |= 0x40000000u;
}
