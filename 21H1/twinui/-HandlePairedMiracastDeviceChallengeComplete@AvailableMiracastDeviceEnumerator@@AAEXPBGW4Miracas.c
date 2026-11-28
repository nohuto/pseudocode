/*
 * XREFs of ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AAEXPBGW4MiracastDeviceChallengeState@@@Z @ 0x10374FA1
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z @ 0x10374D7E (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z.c)
 *     ?OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UAGXPAUIMiracastDeviceChallenge@@@Z @ 0x10375410 (-OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UAGXPAUIMiracastDeviceChallenge@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AAEXXZ @ 0x10374C60 (-CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@A.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AAEHPBG@Z @ 0x10374D2C (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AAEHPBG@Z.c)
 *     _WPP_SF_SdD@28 @ 0x10375A9D (_WPP_SF_SdD@28_ea_10375A9D.c)
 */

void __thiscall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete(
        int this,
        unsigned __int16 *a2,
        int a3)
{
  unsigned int EnumeratedMiracastDeviceUnderLock; // esi
  PVOID *v5; // ecx
  int v6; // ebx
  int v7; // edx
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(this + 36));
  EnumeratedMiracastDeviceUnderLock = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
                                        (AvailableMiracastDeviceEnumerator *)this,
                                        (const WCHAR *)a2);
  if ( EnumeratedMiracastDeviceUnderLock != -1 )
  {
    v5 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_SdD(*((_QWORD *)WPP_GLOBAL_Control + 12), (int)a2, EnumeratedMiracastDeviceUnderLock, a3);
      v5 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( a3 == 2 )
    {
      if ( v5 != &WPP_GLOBAL_Control && ((_BYTE)v5[27] & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      {
        WPP_SF_(35, (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids, (int)v5[24], (int)v5[25]);
        v5 = (PVOID *)WPP_GLOBAL_Control;
      }
      v6 = 12 * EnumeratedMiracastDeviceUnderLock;
      if ( *(_DWORD *)(*(_DWORD *)(this + 80) + 12 * EnumeratedMiracastDeviceUnderLock) )
      {
        v7 = *(_DWORD *)(this + 80);
        if ( v5 != &WPP_GLOBAL_Control && ((_BYTE)v5[27] & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
        {
          WPP_SF_(36, (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids, (int)v5[24], (int)v5[25]);
          v7 = *(_DWORD *)(this + 80);
        }
        (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**(_DWORD **)(this + 60) + 12))(
          *(_DWORD *)(**(_DWORD **)(this + 60) + 12),
          *(_DWORD *)(this + 60),
          *(_DWORD *)(v6 + v7));
        *(_BYTE *)(v6 + *(_DWORD *)(this + 80) + 9) = 1;
      }
    }
    else if ( v5 != &WPP_GLOBAL_Control && ((_BYTE)v5[27] & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
    {
      WPP_SF_(37, (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids, (int)v5[24], (int)v5[25]);
    }
  }
  AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock((AvailableMiracastDeviceEnumerator *)this);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
