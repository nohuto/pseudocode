/*
 * XREFs of ?_InvokeContextMenu@CExeDropTarget@@AAEJPAUIContextMenu@@PBG1@Z @ 0x69B60287
 * Callers:
 *     ?Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69B5FA00 (-Drop@CExeDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_InitICIX@CExeDropTarget@@AAEJPBG0PAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z @ 0x69B601C2 (-_InitICIX@CExeDropTarget@@AAEJPBG0PAU_CMINVOKECOMMANDINFOEX@@PAPAX@Z.c)
 */

int __thiscall CExeDropTarget::_InvokeContextMenu(
        CExeDropTarget *this,
        struct IContextMenu *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  int inited; // esi
  CExeDropTarget *v5; // ecx
  HMENU PopupMenu; // edi
  UINT MenuDefaultItem; // eax
  HLOCAL hMem; // [esp+Ch] [ebp-50h] BYREF
  unsigned __int16 *v10; // [esp+10h] [ebp-4Ch]
  unsigned __int16 *v11; // [esp+14h] [ebp-48h]
  _CMINVOKECOMMANDINFOEX v12; // [esp+18h] [ebp-44h] BYREF

  v10 = a3;
  inited = -2147024882;
  v11 = a4;
  PopupMenu = CreatePopupMenu();
  if ( PopupMenu )
  {
    inited = CExeDropTarget::_InitICIX(v5, v10, v11, &v12, &hMem);
    if ( inited >= 0 )
    {
      inited = ((int (__thiscall *)(HRESULT (__stdcall *)(IContextMenu *, HMENU, UINT, UINT, UINT, UINT), struct IContextMenu *, HMENU, _DWORD, int, int, int))a2->lpVtbl->QueryContextMenu)(
                 a2->lpVtbl->QueryContextMenu,
                 a2,
                 PopupMenu,
                 0,
                 1,
                 0x7FFF,
                 1);
      if ( inited >= 0 )
      {
        MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
        if ( MenuDefaultItem == -1 )
          v12.lpVerb = (LPCSTR)1;
        else
          v12.lpVerb = (LPCSTR)(unsigned __int16)(MenuDefaultItem - 1);
        inited = ((int (__thiscall *)(HRESULT (__stdcall *)(IContextMenu *, CMINVOKECOMMANDINFO *), struct IContextMenu *, _CMINVOKECOMMANDINFOEX *))a2->lpVtbl->InvokeCommand)(
                   a2->lpVtbl->InvokeCommand,
                   a2,
                   &v12);
      }
      LocalFree(hMem);
    }
    DestroyMenu(PopupMenu);
  }
  return inited;
}
