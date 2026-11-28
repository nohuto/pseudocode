/*
 * XREFs of ?s_CreateInstance@CBasicWallpaperWindow@@SGJPAPAV1@@Z @ 0x69C8F4CE
 * Callers:
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UAGJXZ @ 0x69C75290 (-RunWallpaperHostSynchronous@CActiveDesktop@@UAGJXZ.c)
 * Callees:
 *     ??0CWallpaperRenderer@@QAE@XZ @ 0x69967B75 (--0CWallpaperRenderer@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Release@CBasicWallpaperWindow@@UAGKXZ @ 0x69C8CBD0 (-Release@CBasicWallpaperWindow@@UAGKXZ.c)
 *     ?_Init@CBasicWallpaperWindow@@AAEJXZ @ 0x69C8EE7E (-_Init@CBasicWallpaperWindow@@AAEJXZ.c)
 */

int __thiscall CBasicWallpaperWindow::s_CreateInstance(HWND **this)
{
  HWND *v2; // eax
  HWND *v3; // esi
  int v4; // esi
  CBasicWallpaperWindow *v5; // eax

  v2 = (HWND *)operator new(0x34Cu);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0;
    *v2 = (HWND)&CBasicWallpaperWindow::`vftable';
    v2[2] = (HWND)1;
    CWallpaperRenderer::CWallpaperRenderer((CWallpaperRenderer *)(v2 + 3));
  }
  else
  {
    v3 = 0;
  }
  *this = v3;
  if ( !v3 )
    return -2147024882;
  v4 = CBasicWallpaperWindow::_Init(v3);
  if ( v4 < 0 )
  {
    v5 = (CBasicWallpaperWindow *)*this;
    *this = 0;
    if ( v5 )
      CBasicWallpaperWindow::Release(v5);
  }
  return v4;
}
