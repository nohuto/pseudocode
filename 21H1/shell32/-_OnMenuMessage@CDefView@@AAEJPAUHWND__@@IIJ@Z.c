/*
 * XREFs of ?_OnMenuMessage@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x69A50708
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_ForwardMenuMessages@CDefView@@AAEJKIIJPAJPAH@Z @ 0x69A4BCA1 (-_ForwardMenuMessages@CDefView@@AAEJKIIJPAJPAH@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z @ 0x69A50391 (-_OnInitMenuPopup@CDefView@@AAEJPAUHMENU__@@HH@Z.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x69D0439F (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SG_NPAUHWND__@@IIJPA_NPAW4GRID_HOW_S.c)
 */

int __thiscall CDefView::_OnMenuMessage(CDefView *this, HWND a2, unsigned int a3, HMENU hMenu, struct _GUID *a5)
{
  HMENU v6; // ecx
  int v7; // eax
  int v8; // eax
  IUnknown **v9; // edx
  int (__stdcall *v10)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // edi
  unsigned int v12; // [esp-Ch] [ebp-28h]
  struct _GUID *v13; // [esp-4h] [ebp-20h]
  bool *v14; // [esp+0h] [ebp-1Ch]
  enum GRID_HOW_SELECTED_FLAGS *v15; // [esp+4h] [ebp-18h]
  int v16; // [esp+10h] [ebp-Ch] BYREF
  int v17; // [esp+14h] [ebp-8h] BYREF

  v17 = 0;
  v6 = hMenu;
  switch ( a3 )
  {
    case 0x2Bu:
      if ( *((_BYTE *)this + 929) )
      {
        if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc((HWND)hMenu, (unsigned int)a5, 0, 0, v14, v15) )
          return v17;
        v6 = hMenu;
      }
      if ( a5->Data1 != 1 )
        return v17;
      if ( (unsigned int)(*(_DWORD *)a5->Data4 - 29184) > 0xFF || (v9 = (IUnknown **)*((_DWORD *)this + 122)) == 0 )
      {
        CDefView::_ForwardMenuMessages(this, *(_DWORD *)a5->Data4, 0x2Bu, (unsigned int)v6, (int)a5, &v17, 0);
        return v17;
      }
      v13 = a5;
      v12 = 9;
LABEL_29:
      v10 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v9)[3].__vftable;
      if ( v10 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v9, v12, (struct _ITEMIDLIST_ABSOLUTE **)0x7200, v13);
      else
        ((void (__thiscall *)(IUnknown_vtbl *, IUnknown **, unsigned int, int, struct _GUID *))v10)(
          (*v9)[3].__vftable,
          v9,
          v12,
          29184,
          v13);
      return 1;
    case 0x2Cu:
      if ( *((_BYTE *)this + 929) )
      {
        if ( CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc((HWND)hMenu, (unsigned int)a5, 0, 0, v14, v15) )
          return v17;
        v6 = hMenu;
      }
      if ( a5->Data1 != 1 )
        return v17;
      if ( (unsigned int)(*(_DWORD *)a5->Data4 - 29184) > 0xFF || (v9 = (IUnknown **)*((_DWORD *)this + 122)) == 0 )
      {
        CDefView::_ForwardMenuMessages(this, *(_DWORD *)a5->Data4, 0x2Cu, (unsigned int)v6, (int)a5, &v17, 0);
        return v17;
      }
      v13 = a5;
      v12 = 10;
      goto LABEL_29;
    case 0x117u:
      CDefView::_OnInitMenuPopup(this, hMenu, (unsigned __int16)a5, HIWORD(a5));
      if ( *((_BYTE *)this + 929) )
        CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc((HWND)hMenu, (unsigned int)a5, 0, 0, v14, v15);
      break;
    case 0x120u:
      v7 = *((_DWORD *)this + 80);
      if ( v7 )
      {
        if ( !SHForwardContextMenuMsg(v7, 288, hMenu, a5, &v16, 0) )
          return v16;
        v6 = hMenu;
      }
      v8 = *((_DWORD *)this + 81);
      if ( v8 && !SHForwardContextMenuMsg(v8, 288, v6, a5, &v16, 0) )
        return v16;
      break;
  }
  return v17;
}
