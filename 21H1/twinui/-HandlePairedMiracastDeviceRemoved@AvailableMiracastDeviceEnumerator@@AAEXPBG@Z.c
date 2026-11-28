/*
 * XREFs of ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AAEXPBG@Z @ 0x103750CF
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UAGJW4_DeviceElementSourceNotificationType@@PAUDeviceDisplayItem@@@Z @ 0x103754A0 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UAGJW4_DeviceElementSource.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 *     ?Release@DeviceDisplayItem@@QAEKXZ @ 0x1036F2D3 (-Release@DeviceDisplayItem@@QAEKXZ.c)
 *     ??4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QAEAAU01@ABU01@@Z @ 0x10374B99 (--4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QAEAAU01@ABU01@@Z.c)
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AAEXXZ @ 0x10374C60 (-CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@A.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AAEHPBG@Z @ 0x10374D2C (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AAEHPBG@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QAEJI@Z @ 0x10375653 (-RemoveAt@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPP.c)
 */

void __thiscall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceRemoved(
        AvailableMiracastDeviceEnumerator *this,
        unsigned __int16 *a2)
{
  AvailableMiracastDeviceEnumerator *v2; // esi
  int v3; // ebx
  unsigned int EnumeratedMiracastDeviceUnderLock; // eax
  unsigned int v5; // edi
  DeviceDisplayItem *v6; // [esp+Ch] [ebp-14h] BYREF
  int v7; // [esp+10h] [ebp-10h] BYREF
  __int16 v8; // [esp+14h] [ebp-Ch]
  LPCRITICAL_SECTION lpCriticalSection; // [esp+18h] [ebp-8h] BYREF
  AvailableMiracastDeviceEnumerator *v10; // [esp+1Ch] [ebp-4h]

  v2 = this;
  v3 = 0;
  v10 = this;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 36));
  EnumeratedMiracastDeviceUnderLock = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
                                        v2,
                                        (const WCHAR *)a2);
  v5 = EnumeratedMiracastDeviceUnderLock;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      0x1Au,
      &WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      a2,
      EnumeratedMiracastDeviceUnderLock);
  }
  if ( v5 != -1 )
  {
    AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::operator=(&v6, *((_DWORD *)v2 + 20) + 12 * v5);
    CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::RemoveAt(v5);
    if ( HIBYTE(v8) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(
          27,
          (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25));
      }
      (*(void (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)v2 + 15) + 16))(
        *(_DWORD *)(**((_DWORD **)v2 + 15) + 16),
        *((_DWORD *)v2 + 15),
        (char *)v6 + 16);
      v2 = v10;
    }
    v3 = v7;
  }
  AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock(v2);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 12))(*(_DWORD *)(*(_DWORD *)v3 + 12), v3);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        28,
        (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v7);
  if ( v6 )
    DeviceDisplayItem::Release(v6);
}
