/*
 * XREFs of ?_StopWorkerThread@CSlideshow@@AAEXXZ @ 0x69CF8FEF
 * Callers:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ??1CSlideshow@@AAE@XZ @ 0x69978FEA (--1CSlideshow@@AAE@XZ.c)
 * Callees:
 *     ?_UninstallFileChangeNotification@CSlideshow@@AAEXXZ @ 0x6995E6F9 (-_UninstallFileChangeNotification@CSlideshow@@AAEXXZ.c)
 *     ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7 (-Release@CSlideshowWorker@@QAEKXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z @ 0x69CF8B4B (-_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z.c)
 */

void __thiscall CSlideshow::_StopWorkerThread(CSlideshowWorker **this)
{
  CSlideshow::_UninstallFileChangeNotification((CSlideshow *)this);
  CSlideshow::_QueueWorkItem((int)this, 0, 2, (int)CSlideshowWorker::StopWorkItem, 0, 0, 0);
  CSlideshowWorker::Release(this[1]);
  this[1] = 0;
}
