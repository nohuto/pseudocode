/*
 * XREFs of ?SetSlideshow@CSlideshow@@QAEJPAVCFileSource@@PAG@Z @ 0x69CF8029
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AAEJPAVCFileSource@@@Z @ 0x69C89FCC (-_SetSlideshow@CDesktopWallpaper@@AAEJPAVCFileSource@@@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?Init@CSetSlideshowState@@QAEJPAVCFileSource@@PBG@Z @ 0x69CF7A43 (-Init@CSetSlideshowState@@QAEJPAVCFileSource@@PBG@Z.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 */

int __thiscall CSlideshow::SetSlideshow(CSlideshow *this, struct CFileSource *a2, unsigned __int16 *a3)
{
  LPVOID *v4; // eax
  LPVOID *v5; // esi
  int v6; // edi
  CFileSource *v7; // ecx
  HANDLE ProcessHeap; // eax

  *((_BYTE *)this + 28) &= ~0x20u;
  v4 = (LPVOID *)operator new(8u);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0;
    v4[1] = 0;
  }
  else
  {
    v5 = 0;
  }
  if ( !v5 )
    return -2147024882;
  v6 = CSetSlideshowState::Init((CSetSlideshowState *)v5, a2, a3);
  if ( v6 >= 0 )
    return CSlideshow::_Refresh((HWND *)this, (struct CSetSlideshowState *)v5);
  v7 = (CFileSource *)*v5;
  *v5 = 0;
  if ( v7 )
    CFileSource::Release(v7);
  CoTaskMemFree(v5[1]);
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v5);
  return v6;
}
