/*
 * XREFs of ?_UninstallFileChangeNotification@CSlideshow@@AAEXXZ @ 0x6995E6F9
 * Callers:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?_StopWorkerThread@CSlideshow@@AAEXXZ @ 0x69CF8FEF (-_StopWorkerThread@CSlideshow@@AAEXXZ.c)
 * Callees:
 *     _SHChangeNotifyDeregister@4 @ 0x69946BB0 (_SHChangeNotifyDeregister@4.c)
 */

void __thiscall CSlideshow::_UninstallFileChangeNotification(CSlideshow *this)
{
  if ( *((_DWORD *)this + 10) )
  {
    SetThreadpoolTimer(*((PTP_TIMER *)this + 10), 0, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 10), 1);
    CloseThreadpoolTimer(*((PTP_TIMER *)this + 10));
    *((_DWORD *)this + 10) = 0;
  }
  if ( *((_DWORD *)this + 9) )
  {
    SHChangeNotifyDeregister(*((_DWORD *)this + 9));
    *((_DWORD *)this + 9) = 0;
  }
}
