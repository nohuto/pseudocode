/*
 * XREFs of ?_SetFocus@CDefView@@AAEXXZ @ 0x69966083
 * Callers:
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 *     ?UIActivate@CDefView@@UAGJI@Z @ 0x69949300 (-UIActivate@CDefView@@UAGJI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?SetInnerFocus@CListViewHost@@UAGJH@Z @ 0x69966120 (-SetInnerFocus@CListViewHost@@UAGJH@Z.c)
 */

void __thiscall CDefView::_SetFocus(CDefView *this)
{
  IUnknown **v2; // ecx
  int (__stdcall *v3)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // edi
  SHORT KeyState; // ax
  CListViewHost *v5; // edx
  BOOL v6; // ecx
  int (*v7)(CListViewHost *__hidden, int); // esi

  v2 = (IUnknown **)*((_DWORD *)this + 122);
  if ( v2 )
  {
    v3 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v2)[3].__vftable;
    if ( v3 == CBaseShellFolderViewCB::MessageSFVCB )
      CBaseShellFolderViewCB::MessageSFVCB(v2, 0x12u, 0, 0);
    else
      ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, _DWORD))v3)(
        v3,
        v2,
        18,
        0,
        0);
  }
  if ( *((_DWORD *)this + 195) && (*((_DWORD *)this + 113) & 0x40000) != 0 )
  {
    if ( *((_DWORD *)this + 90) )
      SetFocus(*((HWND *)this + 90));
    KeyState = GetKeyState(16);
    v5 = (CListViewHost *)*((_DWORD *)this + 195);
    v6 = KeyState >= 0;
    v7 = *(int (**)(CListViewHost *__hidden, int))(*(_DWORD *)v5 + 44);
    if ( v7 == CListViewHost::SetInnerFocus )
      CListViewHost::SetInnerFocus(v5, v6);
    else
      ((void (__thiscall *)(_DWORD, CListViewHost *, BOOL))v7)(*(_DWORD *)(*(_DWORD *)v5 + 44), v5, v6);
  }
}
