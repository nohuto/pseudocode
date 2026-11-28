/*
 * XREFs of ?SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z @ 0x69CFAED1
 * Callers:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7AD0 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8440 (-WallpaperChangedWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z @ 0x69CF8F69 (-_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?IsEqual@CFileSource@@QAE_NPAV1@@Z @ 0x69CF9749 (-IsEqual@CFileSource@@QAE_NPAV1@@Z.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 */

BOOL __thiscall CSlideshowSettings::SetFileSource(CSlideshowSettings *this, struct CFileSource *a2)
{
  bool v3; // bl
  CFileSource *v4; // ecx
  struct CFileSource *v5; // edx
  char IsEqual; // al
  int v7; // eax
  unsigned int v8; // eax

  v3 = 0;
  v4 = (CFileSource *)*((_DWORD *)this + 3);
  if ( (v4 != 0) != (a2 != 0) )
  {
    v3 = 1;
LABEL_7:
    if ( v4 )
      CFileSource::Release(v4);
    if ( a2 )
      _InterlockedIncrement((volatile signed __int32 *)a2);
    *((_DWORD *)this + 5) |= 4u;
    v5 = a2;
    *((_DWORD *)this + 3) = a2;
    goto LABEL_12;
  }
  v5 = v4;
  if ( v4 && a2 )
  {
    IsEqual = CFileSource::IsEqual((const ITEMIDLIST **)v4, a2);
    v4 = (CFileSource *)*((_DWORD *)this + 3);
    v5 = v4;
    v3 = IsEqual == 0;
  }
  if ( v3 )
    goto LABEL_7;
LABEL_12:
  v7 = *((_DWORD *)this + 4);
  if ( v5 )
    v8 = v7 | 4;
  else
    v8 = v7 & 0xFFFFFFFB;
  *((_DWORD *)this + 4) = v8;
  return !v3;
}
