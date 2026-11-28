/*
 * XREFs of ?Initialize@CDesktopWallpaper@@QAEXXZ @ 0x6995C648
 * Callers:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x69931609 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ.c)
 *     ?CreateInstance@CDesktopWallpaper@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x69C88390 (-CreateInstance@CDesktopWallpaper@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3PAPAUIRegistryChangeListener@@@Z @ 0x6995C6AD (-CRegistryChangeListener_CreateInstance@@YGJPAUHKEY__@@PBGW4REGISTRY_LISTENER_FLAGS@@P6GXPAX@Z3P.c)
 *     ?Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z @ 0x6995C994 (-Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z.c)
 */

void __thiscall CDesktopWallpaper::Initialize(CDesktopWallpaper *this)
{
  HWND v2; // eax
  int v3; // ecx
  void (__cdecl *v4)(HWND, UINT, UINT_PTR, DWORD); // [esp+0h] [ebp-Ch]

  if ( !*((_BYTE *)this + 821) )
  {
    *((_BYTE *)this + 821) = 1;
    v2 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, 0, 134217856, 0x80000000, 0, this);
    *((_DWORD *)this + 1) = v2;
    CWallpaperRenderer::Initialize((CDesktopWallpaper *)((char *)this + 24), v2);
    SetTimer(*((HWND *)this + 1), 0x271000000001uLL, 0, v4);
    Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 5);
    CRegistryChangeListener_CreateInstance(v3, v3, this, (char *)this + 20);
  }
}
