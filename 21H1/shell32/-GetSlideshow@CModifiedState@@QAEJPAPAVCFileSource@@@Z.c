/*
 * XREFs of ?GetSlideshow@CModifiedState@@QAEJPAPAVCFileSource@@@Z @ 0x69C8896C
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C897C2 (-_CommitModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AAEJXZ @ 0x69C89918 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall CModifiedState::GetSlideshow(CModifiedState *this, struct CFileSource **a2)
{
  volatile signed __int32 *v2; // eax
  int v3; // edx

  v2 = (volatile signed __int32 *)*((_DWORD *)this + 6);
  v3 = -2147467259;
  if ( v2 )
  {
    _InterlockedIncrement(v2);
    v2 = (volatile signed __int32 *)*((_DWORD *)this + 6);
    v3 = 0;
  }
  *a2 = (struct CFileSource *)v2;
  return v3;
}
