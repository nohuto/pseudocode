/*
 * XREFs of ?_StopDestroyTimer@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245E02
 * Callers:
 *     ??1CMiracastBannerExperienceManager@@EAE@XZ @ 0x10243DD7 (--1CMiracastBannerExperienceManager@@EAE@XZ.c)
 *     ?DestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x10244240 (-DestroyFlyout@CMiracastBannerExperienceManager@@UAGJXZ.c)
 *     ?OnViewDestroyed@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10244F20 (-OnViewDestroyed@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z.c)
 *     ?ShowFlyout@CMiracastBannerExperienceManager@@UAGJXZ @ 0x102453C0 (-ShowFlyout@CMiracastBannerExperienceManager@@UAGJXZ.c)
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

void __thiscall CMiracastBannerExperienceManager::_StopDestroyTimer(CMiracastBannerExperienceManager *this)
{
  _DWORD *v2; // eax
  _TP_TIMER *v3; // eax
  _BYTE v4[36]; // [esp+8h] [ebp-28h] BYREF

  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)byte_10053F2D,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  v3 = (_TP_TIMER *)*((_DWORD *)this + 33);
  if ( v3 )
    SetThreadpoolTimer(v3, 0, 0, 0);
}
