/*
 * XREFs of ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AEAAXPEBGW4MiracastDeviceChallengeState@@@Z @ 0x180387B70
 * Callers:
 *     ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@@Z @ 0x180387918 (-HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AEAAXPEAUDeviceDisplayItem@@.c)
 *     ?OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z @ 0x1803880E0 (-OnChallengeComplete@AvailableMiracastDeviceEnumerator@@UEAAXPEAUIMiracastDeviceChallenge@@@Z.c)
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008EA0C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3C2C (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18016EB1C (WPP_SF_.c)
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x180387778 (-CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@A.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x180387880 (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z.c)
 *     WPP_SF_SdD @ 0x180388928 (WPP_SF_SdD_ea_180388928.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete(
        __int64 a1,
        const WCHAR *a2,
        int a3)
{
  int EnumeratedMiracastDeviceUnderLock; // eax
  int v7; // edx
  int v8; // r8d
  __int64 v9; // rbp
  PVOID *v10; // rcx
  __int64 v11; // rdx
  _RTL_CRITICAL_SECTION *v12; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v12, (_RTL_CRITICAL_SECTION *)(a1 + 64));
  EnumeratedMiracastDeviceUnderLock = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
                                        (AvailableMiracastDeviceEnumerator *)a1,
                                        a2);
  v9 = EnumeratedMiracastDeviceUnderLock;
  if ( EnumeratedMiracastDeviceUnderLock != -1 )
  {
    v10 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_SdD(*((_QWORD *)WPP_GLOBAL_Control + 12), v7, v8, (_DWORD)a2, EnumeratedMiracastDeviceUnderLock, a3);
      v10 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( a3 == 2 )
    {
      if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
      {
        WPP_SF_((__int64)v10[12], 0x23u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
        v10 = (PVOID *)WPP_GLOBAL_Control;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a1 + 136) + 24 * v9) )
      {
        v11 = *(_QWORD *)(a1 + 136);
        if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
        {
          WPP_SF_((__int64)v10[12], 0x24u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
          v11 = *(_QWORD *)(a1 + 136);
        }
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 104) + 24LL))(
          *(_QWORD *)(a1 + 104),
          *(_QWORD *)(v11 + 24 * v9));
        *(_BYTE *)(*(_QWORD *)(a1 + 136) + 24 * v9 + 17) = 1;
      }
    }
    else if ( v10 != &WPP_GLOBAL_Control && (*((_BYTE *)v10 + 108) & 1) != 0 && *((_BYTE *)v10 + 105) >= 4u )
    {
      WPP_SF_((__int64)v10[12], 0x25u, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
    }
  }
  AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock((AvailableMiracastDeviceEnumerator *)a1);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v12);
}
