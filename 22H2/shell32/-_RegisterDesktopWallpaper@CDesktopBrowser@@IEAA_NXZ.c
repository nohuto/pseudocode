/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18009AB50
 * Callers:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18009AAE0 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z @ 0x18009AC4C (-_OnCreateApiSurface@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ?ReadTransitionAnimationDuration@@YAKXZ @ 0x180097334 (-ReadTransitionAnimationDuration@@YAKXZ.c)
 *     ??0CDesktopWallpaper@@QEAA@XZ @ 0x180099C40 (--0CDesktopWallpaper@@QEAA@XZ.c)
 *     ?RegisterClassObject@CDesktopWallpaper@@QEAAJXZ @ 0x18009AC04 (-RegisterClassObject@CDesktopWallpaper@@QEAAJXZ.c)
 *     ??_GCDesktopWallpaper@@QEAAPEAXI@Z @ 0x1800A8804 (--_GCDesktopWallpaper@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801140F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall CDesktopBrowser::_RegisterDesktopWallpaper(CDesktopBrowser *this)
{
  __int64 v2; // rax
  bool v3; // zf
  CDesktopWallpaper *v5; // rax
  int v6; // eax
  unsigned int v7; // edx
  __int64 v8; // rbx
  __int64 v9; // rax

  v2 = *((_QWORD *)this + 53);
  v3 = v2 == 0;
  if ( !v2 )
  {
    v5 = (CDesktopWallpaper *)operator new(0x448uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v5 )
      v5 = CDesktopWallpaper::CDesktopWallpaper(v5);
    *((_QWORD *)this + 53) = v5;
    v3 = v5 == 0LL;
    if ( v5 )
    {
      v6 = CDesktopWallpaper::RegisterClassObject(v5);
      v8 = *((_QWORD *)this + 53);
      if ( v6 < 0 )
      {
        if ( v8 )
          CDesktopWallpaper::`scalar deleting destructor'(*((CDesktopWallpaper **)this + 53), v7);
        *((_QWORD *)this + 53) = 0LL;
        v9 = 0LL;
      }
      else
      {
        *(_QWORD *)(v8 + 1056) = *((_QWORD *)this + 17);
        *(_DWORD *)(v8 + 1064) = 11;
        *(_DWORD *)(v8 + 1068) = 1329;
        *(_DWORD *)(v8 + 1080) = ReadTransitionAnimationDuration();
        v9 = *((_QWORD *)this + 53);
      }
      v3 = v9 == 0;
    }
  }
  return !v3;
}
