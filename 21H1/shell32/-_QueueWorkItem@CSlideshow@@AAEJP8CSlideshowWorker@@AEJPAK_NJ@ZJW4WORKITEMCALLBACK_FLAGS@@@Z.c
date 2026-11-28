/*
 * XREFs of ?_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z @ 0x69CF8B4B
 * Callers:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?OnWallpaperChanged@CSlideshow@@QAEXIJ@Z @ 0x69CF7BFA (-OnWallpaperChanged@CSlideshow@@QAEXIJ@Z.c)
 *     ?Tick@CSlideshow@@QAEJJ@Z @ 0x69CF81F4 (-Tick@CSlideshow@@QAEJJ@Z.c)
 *     ?_LightRefresh@CSlideshow@@AAEJK@Z @ 0x69CF8AE3 (-_LightRefresh@CSlideshow@@AAEJK@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AAEXXZ @ 0x69CF8FEF (-_StopWorkerThread@CSlideshow@@AAEXXZ.c)
 *     ?s_NotificatonTimerCB@CSlideshow@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x69CF9110 (-s_NotificatonTimerCB@CSlideshow@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ??0CSlideshowWorker@@QAE@PAUHWND__@@I@Z @ 0x69CF76F6 (--0CSlideshowWorker@@QAE@PAUHWND__@@I@Z.c)
 *     ??0CWorkItemQueue@@QAE@P6GKPAX@Z@Z @ 0x69CF7756 (--0CWorkItemQueue@@QAE@P6GKPAX@Z@Z.c)
 *     ?Queue@CWorkItemQueue@@QAEXPAU_tagWORKITEMCALLBACKPARAM@@@Z @ 0x69CF7D36 (-Queue@CWorkItemQueue@@QAEXPAU_tagWORKITEMCALLBACKPARAM@@@Z.c)
 *     ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7 (-Release@CSlideshowWorker@@QAEKXZ.c)
 */

int __thiscall CSlideshow::_QueueWorkItem(int this, int a2, int a3, int a4, int a5, int a6, int a7)
{
  CSlideshowWorker *v8; // eax
  CSlideshowWorker *v9; // eax
  _DWORD *v10; // ecx
  CWorkItemQueue *v12; // eax
  CWorkItemQueue *v13; // eax
  HANDLE ProcessHeap; // eax
  void *lpMem; // [esp+Ch] [ebp-4h]

  if ( !*(_DWORD *)(this + 4) )
  {
    v8 = (CSlideshowWorker *)operator new(0x248u);
    v9 = v8 ? CSlideshowWorker::CSlideshowWorker(v8, *(HWND *)(this + 12), *(_DWORD *)(this + 16)) : 0;
    *(_DWORD *)(this + 4) = v9;
    if ( !v9 )
      return -2147024882;
  }
  v10 = operator new(0x20u);
  lpMem = v10;
  if ( !v10 )
    return -2147024882;
  v10[4] = *(_DWORD *)(this + 4);
  *v10 = a4;
  v10[1] = a5;
  v10[2] = a6;
  v10[3] = a7;
  v10[6] = a2;
  v10[5] = a3 | ((*(_BYTE *)(this + 28) & 0x74) != 0);
  _InterlockedIncrement(*(volatile signed __int32 **)(this + 4));
  v12 = *(CWorkItemQueue **)(this + 8);
  if ( !v12 )
  {
    v13 = (CWorkItemQueue *)operator new(0x40u);
    if ( v13 )
      v12 = CWorkItemQueue::CWorkItemQueue(v13, (unsigned int (__stdcall *)(void *))std::nothrow);
    else
      v12 = 0;
    *(_DWORD *)(this + 8) = v12;
    if ( !v12 )
    {
      CSlideshowWorker::Release(*(CSlideshowWorker **)(this + 4));
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpMem);
      return -2147024882;
    }
    v10 = lpMem;
  }
  CWorkItemQueue::Queue(v12, (struct _tagWORKITEMCALLBACKPARAM *)v10);
  return 0;
}
