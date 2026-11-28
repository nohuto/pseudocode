/*
 * XREFs of ?_RegisterDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x699327CF
 * Callers:
 *     ?_OnCreateApiSurface@CDesktopBrowser@@IAEXIJ@Z @ 0x698FB7A2 (-_OnCreateApiSurface@CDesktopBrowser@@IAEXIJ@Z.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x69931609 (-_EnsureDesktopWallpaper@CDesktopBrowser@@IAE_NXZ.c)
 * Callees:
 *     ?ReadTransitionAnimationDuration@@YGKXZ @ 0x69914F34 (-ReadTransitionAnimationDuration@@YGKXZ.c)
 *     ??0CDesktopWallpaper@@QAE@XZ @ 0x69967ACE (--0CDesktopWallpaper@@QAE@XZ.c)
 *     ?RegisterClassObject@CDesktopWallpaper@@QAEJXZ @ 0x6996C27C (-RegisterClassObject@CDesktopWallpaper@@QAEJXZ.c)
 *     ??_GCDesktopWallpaper@@QAEPAXI@Z @ 0x69978F4F (--_GCDesktopWallpaper@@QAEPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

bool __thiscall CDesktopBrowser::_RegisterDesktopWallpaper(CDesktopBrowser *this)
{
  int v2; // eax
  bool v3; // zf
  CDesktopWallpaper *v4; // eax
  CDesktopWallpaper *v5; // eax
  int v6; // eax
  unsigned int v7; // ecx
  CDesktopWallpaper *v8; // esi
  int v9; // eax

  v2 = *((_DWORD *)this + 62);
  v3 = v2 == 0;
  if ( !v2 )
  {
    v4 = (CDesktopWallpaper *)operator new(0x338u, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4 ? CDesktopWallpaper::CDesktopWallpaper(v4) : 0;
    *((_DWORD *)this + 62) = v5;
    v3 = v5 == 0;
    if ( v5 )
    {
      v6 = CDesktopWallpaper::RegisterClassObject(v5);
      v8 = (CDesktopWallpaper *)*((_DWORD *)this + 62);
      if ( v6 < 0 )
      {
        if ( v8 )
          CDesktopWallpaper::`scalar deleting destructor'(v8, v7);
        *((_DWORD *)this + 62) = 0;
        v9 = 0;
      }
      else
      {
        *((_DWORD *)v8 + 199) = *((_DWORD *)this + 18);
        *((_DWORD *)v8 + 200) = 11;
        *((_DWORD *)v8 + 201) = 1329;
        *((_DWORD *)v8 + 204) = ReadTransitionAnimationDuration();
        v9 = *((_DWORD *)this + 62);
      }
      v3 = v9 == 0;
    }
  }
  return !v3;
}
