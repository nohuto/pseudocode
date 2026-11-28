/*
 * XREFs of ?DelayedDestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x102441F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_StartDestroyTimer@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245C3A (-_StartDestroyTimer@CMiracastBannerExperienceManager@@AAEXXZ.c)
 */

int __stdcall CMiracastBannerExperienceManager::DelayedDestroyFlyout(CMiracastBannerExperienceManager *this)
{
  _DWORD *v1; // eax
  _BYTE v3[36]; // [esp+8h] [ebp-2Ch] BYREF

  v1 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v1 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v1,
      (unsigned __int8 *)&word_100542F2,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v3);
  CMiracastBannerExperienceManager::_StartDestroyTimer(this);
  return 0;
}
