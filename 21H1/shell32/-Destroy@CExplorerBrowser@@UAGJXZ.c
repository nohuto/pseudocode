/*
 * XREFs of ?Destroy@CExplorerBrowser@@UAGJXZ @ 0x69900EA0
 * Callers:
 *     ??1CExplorerBrowser@@EAE@XZ @ 0x69955489 (--1CExplorerBrowser@@EAE@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?SetFilter@CExplorerBrowser@@UAGJPAUIUnknown@@@Z @ 0x698FEAB0 (-SetFilter@CExplorerBrowser@@UAGJPAUIUnknown@@@Z.c)
 *     ??$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z @ 0x699014A0 (--$SafeRelease@UIUnknown@@@@YGXPAPAUIUnknown@@@Z.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AAEJXZ @ 0x699031EC (-_EnsureTrackEvents@CExplorerBrowser@@AAEJXZ.c)
 *     ?_CancelCurrentView@CExplorerBrowser@@AAEXXZ @ 0x699036AD (-_CancelCurrentView@CExplorerBrowser@@AAEXXZ.c)
 *     ?_PersistViewState@CExplorerBrowser@@AAEXPAUIShellView@@@Z @ 0x6990370D (-_PersistViewState@CExplorerBrowser@@AAEXPAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z @ 0x69913D51 (--$SafeRelease@UIBindCtx@@@@YGXPAPAUIBindCtx@@@Z.c)
 *     _DPA_DestroyCallback@12 @ 0x69919B80 (_DPA_DestroyCallback@12.c)
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 *     ??$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z @ 0x699484B0 (--$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 *     ?_CleanupFrame@CExplorerBrowser@@AAEXXZ @ 0x6996CEA5 (-_CleanupFrame@CExplorerBrowser@@AAEXXZ.c)
 */

int __stdcall CExplorerBrowser::Destroy(CExplorerBrowser *this)
{
  CExplorerBrowser *v1; // ebx
  int v2; // eax
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  struct _DPA *v6; // eax

  v1 = (CExplorerBrowser *)((char *)this - 16);
  *((_DWORD *)this + 63) = 1;
  CExplorerBrowser::_CancelCurrentView((CExplorerBrowser *)((char *)this - 16));
  if ( *((_DWORD *)this - 3) )
  {
    SHChangeNotifyDeregister(*((_DWORD *)this - 3));
    *((_DWORD *)this - 3) = 0;
  }
  CExplorerBrowser::SetFilter((CExplorerBrowser *)((char *)this + 76), 0);
  SafeRelease<IUnknown>((char *)this + 324);
  SafeRelease<IFolderFilter>((int *)this + 78);
  v2 = *((_DWORD *)this + 225);
  if ( v2 )
  {
    *(_DWORD *)(v2 + 64) = 0;
    *(_DWORD *)(v2 + 68) = 0;
  }
  *((_DWORD *)this + 54) = 0;
  Pidl_Set((char *)this + 208, 0);
  if ( *((_DWORD *)this + 57) )
  {
    DestroyWindow(*((HWND *)this + 57));
    *((_DWORD *)this + 57) = 0;
  }
  v3 = *((_DWORD *)this + 58);
  *((_DWORD *)this + 58) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  CExplorerBrowser::_PersistViewState(v1, *((struct IShellView **)this + 34));
  CExplorerBrowser::_CleanupFrame(v1);
  CExplorerBrowser::_EnsureTrackEvents(v1);
  v4 = *((_DWORD *)this + 34);
  if ( v4 )
  {
    *((_DWORD *)this + 62) = 1;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 40))(*(_DWORD *)(*(_DWORD *)v4 + 40), v4);
    IUnknown_SetSite(*((IUnknown **)this + 34), 0);
    SafeRelease<IShellView>((char *)this + 136);
    *((_DWORD *)this + 40) = 0;
    *((_DWORD *)this + 62) = 0;
  }
  SafeRelease<IUnknown>((char *)this + 168);
  if ( *((_DWORD *)this + 31) )
  {
    DestroyWindow(*((HWND *)this + 31));
    *((_DWORD *)this + 31) = 0;
  }
  CoTaskMemFree(*((LPVOID *)this + 36));
  *((_DWORD *)this + 36) = 0;
  v5 = *((_DWORD *)this + 84);
  *((_DWORD *)this + 84) = 0;
  if ( v5 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v5 + 8))(*(_DWORD *)(*(_DWORD *)v5 + 8), v5);
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 38);
  SafeRelease<ICapabilities>((int *)this + 66);
  SafeRelease<IFolderFilter>((int *)this + 67);
  SafeRelease<IBindCtx>((char *)this + 272);
  v6 = (struct _DPA *)*((_DWORD *)this + 59);
  if ( v6 )
  {
    DPA_DestroyCallback(v6, DPA_ReleaseCB<IExplorerBrowserEvents>, 0);
    *((_DWORD *)this + 59) = 0;
  }
  LocalFree(*((HLOCAL *)this + 64));
  *((_DWORD *)this + 64) = 0;
  *((_DWORD *)this + 65) = 0;
  SafeRelease<IBrowserProgressSessionProvider>((int *)this + 224);
  return 0;
}
