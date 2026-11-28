/*
 * XREFs of ?HandlePairedMiracastDeviceRemoved@AvailableMiracastDeviceEnumerator@@AEAAXPEBG@Z @ 0x180385ABC
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourceNotificationType@@PEAUDeviceDisplayItem@@@Z @ 0x180385F80 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UEAAJW4_DeviceElementSourc.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E65C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA?AVSyncLockCriticalSection@Details@234@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800C3800 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SA-AVSyncLockCriticalSection@Details@234@PEAU_RTL_.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18016CBBC (WPP_SF_.c)
 *     WPP_SF_Sd @ 0x180292334 (WPP_SF_Sd.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x18037E0FC (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ??4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAAEAU01@AEBU01@@Z @ 0x18038544C (--4EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@AEAAXXZ @ 0x180385558 (-CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock@AvailableMiracastDeviceEnumerator@@A.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z @ 0x180385660 (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AEAAHPEBG@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QEAAJ_K@Z @ 0x18038616C (-RemoveAt@-$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPP.c)
 */

void __fastcall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceRemoved(
        AvailableMiracastDeviceEnumerator *this,
        const WCHAR *a2)
{
  int EnumeratedMiracastDeviceUnderLock; // eax
  __int64 v5; // rbx
  int v6; // [rsp+20h] [rbp-38h]
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int16 v8; // [rsp+40h] [rbp-18h]
  _RTL_CRITICAL_SECTION *v9; // [rsp+60h] [rbp+8h] BYREF

  v8 = 0;
  v7 = 0LL;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&v9, (_RTL_CRITICAL_SECTION *)((char *)this + 64));
  EnumeratedMiracastDeviceUnderLock = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(this, a2);
  v5 = EnumeratedMiracastDeviceUnderLock;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    v6 = EnumeratedMiracastDeviceUnderLock;
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      0x1Au,
      &WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
      (const wchar_t *)a2,
      v6);
  }
  if ( (_DWORD)v5 != -1 )
  {
    AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::operator=(
      (__int64)&v7,
      *((_QWORD *)this + 17) + 24 * v5);
    CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::RemoveAt(
      (char *)this + 136,
      v5);
    if ( HIBYTE(v8) )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Bu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13), v7 + 16);
    }
  }
  AvailableMiracastDeviceEnumerator::CheckInitialAvailableEnumerationCompleteAndNotifyUnderLock(this);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v9);
  if ( *((_QWORD *)&v7 + 1) )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v7 + 1) + 24LL))(*((_QWORD *)&v7 + 1));
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x1Cu, (__int64)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v7 + 1);
  if ( (_QWORD)v7 )
    DeviceDisplayItem::Release((DeviceDisplayItem *)v7);
}
