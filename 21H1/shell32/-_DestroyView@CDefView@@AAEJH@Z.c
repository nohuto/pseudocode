/*
 * XREFs of ?_DestroyView@CDefView@@AAEJH@Z @ 0x69901063
 * Callers:
 *     ??1CDefView@@EAE@XZ @ 0x698FEC76 (--1CDefView@@EAE@XZ.c)
 *     ?DestroyViewWindow@CDefView@@UAGJXZ @ 0x69901050 (-DestroyViewWindow@CDefView@@UAGJXZ.c)
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 *     ?WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z @ 0x6993087E (-WndProc@CDefView@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z @ 0x698CA7D0 (-MessageSFVCB@CBaseShellFolderViewCB@@UAGJIIJ@Z.c)
 *     ?IUnknown_EndBrowserProgressSession@@YGJPAUIUnknown@@K@Z @ 0x69901283 (-IUnknown_EndBrowserProgressSession@@YGJPAUIUnknown@@K@Z.c)
 *     ?_RemoveCopyHook@CDefView@@AAEXXZ @ 0x699012EE (-_RemoveCopyHook@CDefView@@AAEXXZ.c)
 *     ?_OnDeactivate@CDefView@@AAEHXZ @ 0x69901329 (-_OnDeactivate@CDefView@@AAEHXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x6992A5A4 (-TrackOperation@@YGXPAUIUnknown@@PBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_ReleaseCurrentCollection@CDefView@@AAEXXZ @ 0x69949A10 (-_ReleaseCurrentCollection@CDefView@@AAEXXZ.c)
 *     ?SignalDone@CEventResult@@QAEXJ@Z @ 0x6996CDF1 (-SignalDone@CEventResult@@QAEXJ@Z.c)
 */

int __userpurge CDefView::_DestroyView@<eax>(
        CDefView *this@<ecx>,
        unsigned int a2@<ebx>,
        struct IUnknown *a3@<esi>,
        int a4)
{
  int v5; // eax
  CEventResult *v7; // ecx
  _DWORD *v8; // esi
  IUnknown **v9; // ebx
  int v10; // ecx
  IUnknown **v11; // ecx
  int (__stdcall *v12)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *); // esi
  IUnknown **v13; // ebx
  struct _ITEMIDLIST_ABSOLUTE **v14; // [esp-10h] [ebp-14h]

  v5 = *((_DWORD *)this + 113);
  if ( (v5 & 0x20000) == 0 )
  {
    v7 = (CEventResult *)*((_DWORD *)this + 133);
    *((_DWORD *)this + 113) = v5 | 0x20000;
    if ( v7 )
    {
      CEventResult::SignalDone(v7, -2147023673);
      *((_DWORD *)this + 133) = 0;
    }
    v8 = (_DWORD *)((char *)this + 872);
    if ( *((_DWORD *)this + 218) )
    {
      if ( *((_DWORD *)this + 137) )
        IUnknown_ProfferService(*v8, &IID_IFolderView, 0, (char *)this + 548);
      if ( *((_DWORD *)this + 138) )
        IUnknown_ProfferService(*v8, &IID_INewMenuClient, 0, (char *)this + 552);
      if ( *((_DWORD *)this + 139) )
        IUnknown_ProfferService(*v8, &_GUID_831d1dff_7f57_4720_87e4_cb57d6214428, 0, (char *)this + 556);
      SafeRelease<IUnknown>((char *)this + 872);
    }
    v9 = (IUnknown **)((char *)this + 624);
    if ( *((_DWORD *)this + 156) )
    {
      IUnknown_SetSite(*v9, 0);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))(*v9)->__vftable[2].Release)(
        (*v9)->__vftable[2].Release,
        *v9);
      SafeRelease<IBrowserProgressSessionProvider>((int *)this + 156);
    }
    v10 = *((_DWORD *)this + 211);
    if ( v10 )
      (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v10 + 156))(
        *(_DWORD *)(*(_DWORD *)v10 + 156),
        v10,
        *((_DWORD *)this + 212));
    if ( (*((_DWORD *)this + 113) & 0x10000) != 0 )
      TrackOperation(this, L"SelectionChanged", 1, 1);
    CDefView::_OnDeactivate(this);
    CDefView::_RemoveCopyHook(this);
    v11 = (IUnknown **)*((_DWORD *)this + 122);
    if ( v11 )
    {
      v12 = (int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *))(*v11)[3].__vftable;
      v14 = (struct _ITEMIDLIST_ABSOLUTE **)*((_DWORD *)this + 89);
      if ( v12 == CBaseShellFolderViewCB::MessageSFVCB )
        CBaseShellFolderViewCB::MessageSFVCB(v11, 0x10u, v14, 0);
      else
        ((void (__thiscall *)(int (__stdcall *)(IUnknown **, unsigned int, struct _ITEMIDLIST_ABSOLUTE **, struct _GUID *), IUnknown **, int, struct _ITEMIDLIST_ABSOLUTE **, _DWORD))v12)(
          v12,
          v11,
          16,
          v14,
          0);
    }
    if ( *((_DWORD *)this + 90) && (*((_DWORD *)this + 113) & 0x200) != 0 )
      RevokeDragDrop(*((HWND *)this + 90));
    v13 = (IUnknown **)((char *)this + 780);
    if ( *((_DWORD *)this + 195) )
    {
      IUnknown_SetSite(*v13, 0);
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))(*v13)->__vftable[1].AddRef)(
        (*v13)->__vftable[1].AddRef,
        *v13);
      *((_DWORD *)this + 90) = 0;
      SafeRelease<IBrowserProgressSessionProvider>((int *)this + 195);
      *((_DWORD *)this + 113) &= ~0x20u;
    }
    if ( a4 && IsWindow(*((HWND *)this + 89)) )
    {
      DestroyWindow(*((HWND *)this + 89));
      *((_DWORD *)this + 89) = 0;
    }
    if ( *((_DWORD *)this + 91) )
      DestroyAcceleratorTable(*((HACCEL *)this + 91));
    SafeRelease<IFolderFilter>((int *)this + 161);
    SafeRelease<IFolderFilter>((int *)this + 162);
    EndMenu();
    CDefView::_ReleaseCurrentCollection(this);
    IUnknown_SetSite(*((IUnknown **)this + 122), 0);
    IUnknown_SetSite(*((IUnknown **)this + 211), 0);
    IUnknown_EndBrowserProgressSession(a3, a2);
    *((_DWORD *)this + 173) = 0;
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 79);
    SafeRelease<IBrowserProgressSessionProvider>((int *)this + 19);
  }
  return 0;
}
