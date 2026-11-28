/*
 * XREFs of ?_GetWorker@CSlideshow@@AAEPAVCSlideshowWorker@@XZ @ 0x6995E6ED
 * Callers:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z @ 0x6995E6C6 (-IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QAEXIJ@Z @ 0x69CF7BFA (-OnWallpaperChanged@CSlideshow@@QAEXIJ@Z.c)
 *     ?_LightRefresh@CSlideshow@@AAEJK@Z @ 0x69CF8AE3 (-_LightRefresh@CSlideshow@@AAEJK@Z.c)
 * Callees:
 *     ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7 (-Release@CSlideshowWorker@@QAEKXZ.c)
 */

struct CSlideshowWorker *__thiscall CSlideshow::_GetWorker(CSlideshow *this)
{
  struct CSlideshowWorker *result; // eax

  result = (struct CSlideshowWorker *)*((_DWORD *)this + 1);
  if ( result )
  {
    if ( *((_BYTE *)result + 568) )
    {
      *((_DWORD *)this + 1) = 0;
      CSlideshowWorker::Release(result);
      return 0;
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)result);
    }
  }
  return result;
}
