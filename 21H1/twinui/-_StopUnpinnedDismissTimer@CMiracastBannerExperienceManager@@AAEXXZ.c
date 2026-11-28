/*
 * XREFs of ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245E64
 * Callers:
 *     ??1CMiracastBannerExperienceManager@@EAE@XZ @ 0x10243DD7 (--1CMiracastBannerExperienceManager@@EAE@XZ.c)
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@G0@Z @ 0x10244B20 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z @ 0x10244C10 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z.c)
 *     ?OnViewDestroyed@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10244F20 (-OnViewDestroyed@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?SetPinned@CMiracastBannerExperienceManager@@UAGJE@Z @ 0x10245330 (-SetPinned@CMiracastBannerExperienceManager@@UAGJE@Z.c)
 *     ?s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_TIMER@@@Z @ 0x10246140 (-s_PinnedTimerCallback@CMiracastBannerExperienceManager@@CGXPAU_TP_CALLBACK_INSTANCE@@PAXPAU_TP_.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // eax
  _TP_TIMER *v3; // eax
  _BYTE v4[36]; // [esp+8h] [ebp-28h] BYREF

  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)&word_10053E92,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  v3 = (_TP_TIMER *)*((_DWORD *)this + 34);
  if ( v3 )
    SetThreadpoolTimer(v3, 0, 0, 0);
}
