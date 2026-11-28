/*
 * XREFs of ?FileSourceChanged@CSlideshow@@QAEXXZ @ 0x69CF78DF
 * Callers:
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z @ 0x69C88D24 (-HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z @ 0x6995E6C6 (-IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z.c)
 *     ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7 (-Release@CSlideshowWorker@@QAEKXZ.c)
 */

void __thiscall CSlideshow::FileSourceChanged(PTP_TIMER *pv)
{
  int IsRunning; // eax
  CSlideshowWorker *dwHighDateTime; // esi
  PTP_TIMER ThreadpoolTimer; // eax
  _FILETIME pftDueTime; // [esp+Ch] [ebp-8h] BYREF

  pftDueTime.dwHighDateTime = 0;
  IsRunning = CSlideshow::IsRunning((CSlideshow *)pv, (struct CSlideshowWorker **)&pftDueTime.dwHighDateTime);
  dwHighDateTime = (CSlideshowWorker *)pftDueTime.dwHighDateTime;
  if ( IsRunning )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)(pftDueTime.dwHighDateTime + 8), 1, 0) )
    {
      if ( pv[10]
        || (ThreadpoolTimer = CreateThreadpoolTimer(CSlideshow::s_NotificatonTimerCB, pv, 0),
            (pv[10] = ThreadpoolTimer) != 0) )
      {
        pftDueTime.dwHighDateTime = -1;
        pftDueTime.dwLowDateTime = -50000000;
        _InterlockedIncrement((volatile signed __int32 *)pv);
        SetThreadpoolTimer(pv[10], &pftDueTime, 0, 0);
      }
    }
  }
  if ( dwHighDateTime )
    CSlideshowWorker::Release(dwHighDateTime);
}
