/*
 * XREFs of ?s_NotificatonTimerCB@CSlideshow@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x69CF9110
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CSlideshow@@QAEKXZ @ 0x69978FBA (-Release@CSlideshow@@QAEKXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z @ 0x69CF8B4B (-_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z.c)
 */

void __stdcall CSlideshow::s_NotificatonTimerCB(PTP_CALLBACK_INSTANCE a1, CSlideshow *a2, PTP_TIMER a3)
{
  CSlideshow::_QueueWorkItem((int)a2, 0, 0, (int)CSlideshowWorker::ReloadFileSourceWorkItem, 0, 0, 0);
  CSlideshow::Release(a2);
}
