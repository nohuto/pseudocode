/*
 * XREFs of ?_GetContextMenu@CSFToolbar@@MAEPAUHMENU__@@PAUIContextMenu@@HPAH@Z @ 0x69CD98B0
 * Callers:
 *     ?_GetContextMenu@CMenuSFToolbar@@MAEPAUHMENU__@@PAUIContextMenu@@HPAH@Z @ 0x69CE4400 (-_GetContextMenu@CMenuSFToolbar@@MAEPAUHMENU__@@PAUIContextMenu@@HPAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHPrettyMenuForDefcm@20 @ 0x6995D55A (_SHPrettyMenuForDefcm@20.c)
 *     _SHPrepareMenuForDefcm@20 @ 0x6996A535 (_SHPrepareMenuForDefcm@20.c)
 */

HMENU __userpurge CSFToolbar::_GetContextMenu@<eax>(const WCHAR *a1@<esi>, struct IContextMenu *a2, int a3, int *a4)
{
  HMENU PopupMenu; // edi
  int v6; // ebx
  int v8; // [esp+10h] [ebp-4h]

  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    v8 = SHPrepareMenuForDefcm(PopupMenu, 0, a1, 0, *a4, 0x7FFF);
    v6 = 16;
    if ( !a3 && GetKeyState(16) < 0 )
      v6 = 272;
    ((void (__thiscall *)(HRESULT (__stdcall *)(IContextMenu *, HMENU, UINT, UINT, UINT, UINT), struct IContextMenu *, HMENU, _DWORD, _DWORD, int, int))a2->lpVtbl->QueryContextMenu)(
      a2->lpVtbl->QueryContextMenu,
      a2,
      PopupMenu,
      0,
      *a4,
      0x7FFF,
      v6);
    SHPrettyMenuForDefcm(PopupMenu, 0, *a4, 0x7FFF, v8);
  }
  return PopupMenu;
}
