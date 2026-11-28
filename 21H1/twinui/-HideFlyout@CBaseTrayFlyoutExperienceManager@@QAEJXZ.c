/*
 * XREFs of ?HideFlyout@CBaseTrayFlyoutExperienceManager@@QAEJXZ @ 0x102588F2
 * Callers:
 *     ?HideFlyout@CTrayClockFlyoutExperienceManager@@UAGJXZ @ 0x10242580 (-HideFlyout@CTrayClockFlyoutExperienceManager@@UAGJXZ.c)
 *     ?HideFlyout@CTrayMtcUvcFlyoutExperienceManager@@UAGJXZ @ 0x102429B0 (-HideFlyout@CTrayMtcUvcFlyoutExperienceManager@@UAGJXZ.c)
 *     ?OnEventQueued@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@PAUHSTRING__@@PAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x10258CA0 (-OnEventQueued@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@PAUHSTRING__.c)
 *     ?OnSetForegroundFailed@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z @ 0x10258F80 (-OnSetForegroundFailed@CBaseTrayFlyoutExperienceManager@@UAEJPAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?DestroyView@CSingleViewShellExperience@@QAEJXZ @ 0x100AD696 (-DestroyView@CSingleViewShellExperience@@QAEJXZ.c)
 *     ?Instance@SingleViewExperienceLogging@@KGPAV1@XZ @ 0x100CB264 (-Instance@SingleViewExperienceLogging@@KGPAV1@XZ.c)
 *     __tlgWriteTransfer_EventWriteTransfer@24 @ 0x100CD1B4 (__tlgWriteTransfer_EventWriteTransfer@24.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __thiscall CBaseTrayFlyoutExperienceManager::HideFlyout(CBaseTrayFlyoutExperienceManager *this)
{
  _DWORD *v2; // eax
  _BYTE v4[36]; // [esp+8h] [ebp-28h] BYREF

  v2 = (_DWORD *)*((_DWORD *)SingleViewExperienceLogging::Instance() + 1);
  if ( *v2 > 5u )
    _tlgWriteTransfer_EventWriteTransfer(
      (int)v2,
      (unsigned __int8 *)byte_1005606D,
      0,
      0,
      2u,
      (PEVENT_DATA_DESCRIPTOR)v4);
  CSingleViewShellExperience::DestroyView((CBaseTrayFlyoutExperienceManager *)((char *)this + 40));
  SetRectEmpty((LPRECT)((char *)this + 280));
  return 0;
}
