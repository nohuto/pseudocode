/*
 * XREFs of ?Init@CSetSlideshowState@@QAEJPAVCFileSource@@PBG@Z @ 0x69CF7A43
 * Callers:
 *     ?SetSlideshow@CSlideshow@@QAEJPAVCFileSource@@PAG@Z @ 0x69CF8029 (-SetSlideshow@CSlideshow@@QAEJPAVCFileSource@@PAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __thiscall CSetSlideshowState::Init(CSetSlideshowState *this, struct CFileSource *a2, const unsigned __int16 *a3)
{
  int v3; // edx
  char **v5; // ebx
  unsigned int v6; // kr00_4

  v3 = 0;
  v5 = (char **)((char *)this + 4);
  *(_DWORD *)this = a2;
  *((_DWORD *)this + 1) = 0;
  if ( !a3 || (v6 = wcslen(a3), v3 = _AllocStringWorker<CTCoAllocPolicy>(a3, v6, v6, v5), v3 >= 0) )
  {
    if ( *(_DWORD *)this )
      _InterlockedIncrement(*(volatile signed __int32 **)this);
    else
      return 1;
  }
  return v3;
}
