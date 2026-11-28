/*
 * XREFs of ??1CDesktopBrowser@@IEAA@XZ @ 0x1800A81DC
 * Callers:
 *     ?s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800880F0 (-s_DesktopWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Release@CDesktopBrowser@@UEAAKXZ @ 0x1800A8190 (-Release@CDesktopBrowser@@UEAAKXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180021000 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180031F34 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x1800A8720 (--1CProfferService@@IEAA@XZ.c)
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1800A8804 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ?_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z @ 0x1800A8A60 (-_SetAcceleratorMenu@CDesktopBrowser@@IEAAJPEAUHACCEL__@@@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CDesktopBrowser::~CDesktopBrowser(CDesktopBrowser *this)
{
  unsigned int v2; // esi
  DWORD *v3; // rdi
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // edx
  CDesktopWallpaper *v7; // rcx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)this = &CDesktopBrowser::`vftable'{for `IShellBrowser'};
  *((_QWORD *)this + 1) = &CDesktopBrowser::`vftable'{for `IShellItemBrowser'};
  *((_QWORD *)this + 2) = &CDesktopBrowser::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CDesktopBrowser::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 4) = &CDesktopBrowser::`vftable'{for `IInputObjectSite'};
  *((_QWORD *)this + 5) = &CDesktopBrowser::`vftable'{for `ILayoutModifier'};
  *((_QWORD *)this + 6) = &CDesktopBrowser::`vftable'{for `IFolderViewSettings'};
  *((_QWORD *)this + 7) = &CDesktopBrowser::`vftable'{for `IFolderViewClient'};
  *((_QWORD *)this + 8) = &CDesktopBrowser::`vftable'{for `IShellBrowserService'};
  *((_QWORD *)this + 9) = &CDesktopBrowser::`vftable'{for `IAnimatedWallpaperHost'};
  *((_QWORD *)this + 10) = &CDesktopBrowser::`vftable'{for `CProfferService'};
  *((_DWORD *)this + 33) = 42;
  if ( *((_DWORD *)this + 32) )
  {
    *((_DWORD *)this + 32) = 0;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           (IUnknown *)this + 2,
           &IID_IWaitCursorManager,
           &GUID_fc992f1f_debb_4596_b355_50c7a6dd1222,
           &ppvOut) >= 0 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)ppvOut + 40LL))(ppvOut, 1LL);
    Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppvOut);
  }
  v2 = 0;
  v3 = (DWORD *)((char *)this + 440);
  do
  {
    if ( *v3 != -1 )
      PostThreadMessageW(*v3, 0x12u, 0LL, 0LL);
    ++v2;
    ++v3;
  }
  while ( v2 < 0x14 );
  CDesktopBrowser::_SetAcceleratorMenu(this, 0LL);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 81) + 16LL))(*((_QWORD *)this + 81));
  v4 = *((_QWORD *)this + 84);
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = *((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 21);
  v7 = (CDesktopWallpaper *)*((_QWORD *)this + 53);
  if ( v7 )
    CDesktopWallpaper::`scalar deleting destructor'(v7, v6);
  CProfferService::~CProfferService((CDesktopBrowser *)((char *)this + 80));
}
