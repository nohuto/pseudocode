/*
 * XREFs of ?_LightRefresh@CSlideshow@@AAEJK@Z @ 0x69CF8AE3
 * Callers:
 *     ?PowerChanged@CSlideshow@@QAEXIJ@Z @ 0x699621D8 (-PowerChanged@CSlideshow@@QAEXIJ@Z.c)
 * Callees:
 *     ?_GetWorker@CSlideshow@@AAEPAVCSlideshowWorker@@XZ @ 0x6995E6ED (-_GetWorker@CSlideshow@@AAEPAVCSlideshowWorker@@XZ.c)
 *     ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7 (-Release@CSlideshowWorker@@QAEKXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z @ 0x69CF8B4B (-_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z.c)
 */

int __thiscall CSlideshow::_LightRefresh(HWND *this, unsigned int a2)
{
  int v3; // esi
  UINT_PTR v5; // [esp-4h] [ebp-24h]
  struct CSlideshowWorker *Worker; // [esp+1Ch] [ebp-4h]

  v3 = 0;
  if ( ((_BYTE)this[7] & 0x2B) == 0 )
  {
    Worker = CSlideshow::_GetWorker((CSlideshow *)this);
    if ( Worker )
    {
      LODWORD(v5) = this[4];
      KillTimer(this[3], v5);
      v3 = CSlideshow::_QueueWorkItem(a2, 0, (char)CSlideshowWorker::LightRefreshWorkItem, 0, 0, 0);
      CSlideshowWorker::Release(Worker);
    }
  }
  return v3;
}
