/*
 * XREFs of ?_StartDestroyTimer@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245C3A
 * Callers:
 *     ?DelayedDestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x102441F0 (-DelayedDestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CMiracastBannerExperienceManager::_StartDestroyTimer(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // eax
  _TP_TIMER *v3; // eax
  _FILETIME pftDueTime; // [esp+8h] [ebp-30h] BYREF
  _BYTE v5[36]; // [esp+10h] [ebp-28h] BYREF

  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)dword_1005408C,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  v3 = (_TP_TIMER *)*((_DWORD *)this + 33);
  if ( v3 )
  {
    pftDueTime.dwHighDateTime = -1;
    pftDueTime.dwLowDateTime = -150000000;
    SetThreadpoolTimer(v3, &pftDueTime, 0, 0);
  }
}
