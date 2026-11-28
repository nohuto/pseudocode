/*
 * XREFs of ?OnViewDestroyed@CMiracastBannerExperienceManager@@EAEJPAVCSingleViewShellExperience@@@Z @ 0x10244F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_StopDestroyTimer@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245E02 (-_StopDestroyTimer@CMiracastBannerExperienceManager@@AAEXXZ.c)
 *     ?_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AAEXXZ @ 0x10245E64 (-_StopUnpinnedDismissTimer@CMiracastBannerExperienceManager@@AAEXXZ.c)
 */

int __thiscall CMiracastBannerExperienceManager::OnViewDestroyed(
        CMiracastBannerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  _DWORD *v3; // eax
  _BYTE v5[36]; // [esp+8h] [ebp-2Ch] BYREF

  v3 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v3 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v3,
      (unsigned __int8 *)byte_10054165,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  CMiracastBannerExperienceManager::_StopDestroyTimer((CMiracastBannerExperienceManager *)((char *)this - 32));
  CMiracastBannerExperienceManager::_StopUnpinnedDismissTimer((CMiracastBannerExperienceManager *)((char *)this - 32));
  return 0;
}
