/*
 * XREFs of ?v_WndProc@CDesktopWallpaper@@UAEJPAUHWND__@@IIJ@Z @ 0x69918160
 * Callers:
 *     ?s_WndProc@CImpWndProc@@KGJPAUHWND__@@IIJ@Z @ 0x699180C0 (-s_WndProc@CImpWndProc@@KGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QAEXXZ @ 0x699181FD (-ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QAEXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8 (-Invalidate@CWallpaperRenderer@@QAEX_N0@Z.c)
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QAE_NXZ @ 0x6995E69A (-IsIntervalShorterThanPersistedTick@CSlideshow@@QAE_NXZ.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AAEXXZ @ 0x6996216C (-_FullyInitializeSlideshow@CDesktopWallpaper@@AAEXXZ.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C897C2 (-_CommitModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 */

int __userpurge CDesktopWallpaper::v_WndProc@<eax>(
        HWND *this@<ecx>,
        int a2@<ebx>,
        HWND a3,
        unsigned int a4,
        unsigned int a5,
        int a6)
{
  int v6; // edi
  CSlideshow *v9; // ecx
  UINT_PTR v10; // [esp-8h] [ebp-14h]
  bool v11; // [esp+8h] [ebp-4h]

  v6 = -1;
  switch ( a4 )
  {
    case 0x113u:
      switch ( a5 )
      {
        case 1u:
          CDesktopWallpaper::_FullyInitializeSlideshow((CDesktopWallpaper *)this);
          break;
        case 2u:
          HIDWORD(v10) = a2;
          LODWORD(v10) = 2;
          KillTimer(this[1], v10);
          v9 = (CSlideshow *)this[197];
          if ( !v9 || (v11 = 1, !CSlideshow::IsIntervalShorterThanPersistedTick(v9)) )
            v11 = 0;
          CWallpaperRenderer::Invalidate((CWallpaperRenderer *)(this + 6), 0, v11);
          break;
        case 3u:
          CDesktopWallpaper::_CommitModifiedState((CDesktopWallpaper *)this);
          break;
      }
      break;
    case 0x464u:
      this[10] = (HWND)((char *)this[10] - 1);
      break;
    case 0x465u:
      CWallpaperRenderer::ReleaseResolutionIndependentImageResources((CWallpaperRenderer *)(this + 6));
      break;
    default:
      return SHDefWindowProc(a3, a4, a5, a6);
  }
  return v6;
}
