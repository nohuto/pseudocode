/*
 * XREFs of ?Release@CSlideshow@@QAEKXZ @ 0x69978FBA
 * Callers:
 *     ??1CDesktopWallpaper@@QAE@XZ @ 0x69978F6E (--1CDesktopWallpaper@@QAE@XZ.c)
 *     ?s_NotificatonTimerCB@CSlideshow@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x69CF9110 (-s_NotificatonTimerCB@CSlideshow@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ??1CSlideshow@@AAE@XZ @ 0x69978FEA (--1CSlideshow@@AAE@XZ.c)
 */

signed __int32 __thiscall CSlideshow::Release(CSlideshow *this)
{
  signed __int32 v2; // edi
  HANDLE ProcessHeap; // eax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CSlideshow::~CSlideshow(this);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
