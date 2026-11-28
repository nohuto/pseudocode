/*
 * XREFs of ?_OnDeactivate@CDefView@@AAEHXZ @ 0x69901329
 * Callers:
 *     ?_DestroyView@CDefView@@AAEJH@Z @ 0x69901063 (-_DestroyView@CDefView@@AAEJH@Z.c)
 *     ?UIActivate@CDefView@@UAGJI@Z @ 0x69949300 (-UIActivate@CDefView@@UAGJI@Z.c)
 *     ?_SetUpMenus@CDefView@@AAEXI@Z @ 0x6994A9AB (-_SetUpMenus@CDefView@@AAEXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?Release@CExplorerBrowser@@UAGKXZ @ 0x69901420 (-Release@CExplorerBrowser@@UAGKXZ.c)
 *     ?AddRef@CExplorerBrowser@@UAGKXZ @ 0x69901450 (-AddRef@CExplorerBrowser@@UAGKXZ.c)
 */

int __thiscall CDefView::_OnDeactivate(CDefView *this)
{
  CExplorerBrowser *v2; // edi
  unsigned int (__stdcall *v3)(CExplorerBrowser *__hidden); // esi
  IUnknown **v4; // ecx
  int (__stdcall *v5)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  unsigned int (__stdcall *v6)(CExplorerBrowser *__hidden); // esi
  struct _GUID *v8; // [esp-Ch] [ebp-10h]

  if ( (*((_DWORD *)this + 113) & 0x10000000) == 0 )
  {
    v2 = (CExplorerBrowser *)*((_DWORD *)this + 19);
    if ( v2 )
    {
      if ( *((_DWORD *)this + 93) )
      {
        v3 = *(unsigned int (__stdcall **)(CExplorerBrowser *__hidden))(*(_DWORD *)v2 + 4);
        if ( v3 == CExplorerBrowser::AddRef )
          CExplorerBrowser::AddRef(v2);
        else
          ((void (__thiscall *)(_DWORD, CExplorerBrowser *))v3)(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
        v4 = (IUnknown **)*((_DWORD *)this + 122);
        if ( v4 )
        {
          v5 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v4)[3].__vftable;
          v8 = (struct _GUID *)*((_DWORD *)this + 93);
          if ( v5 == CBaseShellFolderViewCB::MessageSFVCB )
            CBaseShellFolderViewCB::MessageSFVCB(v4, 0x1Cu, 0, v8);
          else
            ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, _DWORD, struct _GUID *))v5)(
              v5,
              v4,
              28,
              0,
              v8);
        }
        (*(void (__thiscall **)(_DWORD, CExplorerBrowser *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v2 + 24))(
          *(_DWORD *)(*(_DWORD *)v2 + 24),
          v2,
          0,
          0,
          0);
        (*(void (__thiscall **)(_DWORD, CExplorerBrowser *, _DWORD))(*(_DWORD *)v2 + 28))(
          *(_DWORD *)(*(_DWORD *)v2 + 28),
          v2,
          *((_DWORD *)this + 93));
        DestroyMenu(*((HMENU *)this + 93));
        *((_DWORD *)this + 93) = 0;
        v6 = *(unsigned int (__stdcall **)(CExplorerBrowser *__hidden))(*(_DWORD *)v2 + 8);
        if ( v6 == CExplorerBrowser::Release )
          CExplorerBrowser::Release(v2);
        else
          ((void (__thiscall *)(_DWORD, CExplorerBrowser *))v6)(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
      }
    }
  }
  *((_DWORD *)this + 92) = 0;
  return 1;
}
