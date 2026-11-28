/*
 * XREFs of ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7
 * Callers:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QAE_NXZ @ 0x6995E69A (-IsIntervalShorterThanPersistedTick@CSlideshow@@QAE_NXZ.c)
 *     ?IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z @ 0x6995E6C6 (-IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z.c)
 *     ?_GetWorker@CSlideshow@@AAEPAVCSlideshowWorker@@XZ @ 0x6995E6ED (-_GetWorker@CSlideshow@@AAEPAVCSlideshowWorker@@XZ.c)
 *     ?EstimatePersistCount@CSlideshow@@QAEJXZ @ 0x69CF781D (-EstimatePersistCount@CSlideshow@@QAEJXZ.c)
 *     ?FileSourceChanged@CSlideshow@@QAEXXZ @ 0x69CF78DF (-FileSourceChanged@CSlideshow@@QAEXXZ.c)
 *     ?GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z @ 0x69CF7976 (-GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QAEXIJ@Z @ 0x69CF7BFA (-OnWallpaperChanged@CSlideshow@@QAEXIJ@Z.c)
 *     ?Tick@CSlideshow@@QAEJJ@Z @ 0x69CF81F4 (-Tick@CSlideshow@@QAEJJ@Z.c)
 *     ?_LightRefresh@CSlideshow@@AAEJK@Z @ 0x69CF8AE3 (-_LightRefresh@CSlideshow@@AAEJK@Z.c)
 *     ?_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z @ 0x69CF8B4B (-_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AAEXXZ @ 0x69CF8FEF (-_StopWorkerThread@CSlideshow@@AAEXXZ.c)
 *     ?s_WorkItemCallback@CSlideshowWorker@@SGKPAX@Z @ 0x69CF9250 (-s_WorkItemCallback@CSlideshowWorker@@SGKPAX@Z.c)
 * Callees:
 *     ??1CSlideshowWorker@@AAE@XZ @ 0x69CF778A (--1CSlideshowWorker@@AAE@XZ.c)
 */

signed __int32 __thiscall CSlideshowWorker::Release(CSlideshowWorker *this)
{
  signed __int32 v2; // edi
  HANDLE ProcessHeap; // eax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CSlideshowWorker::~CSlideshowWorker(this);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
