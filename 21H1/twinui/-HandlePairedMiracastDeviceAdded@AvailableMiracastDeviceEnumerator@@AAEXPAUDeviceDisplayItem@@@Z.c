/*
 * XREFs of ?HandlePairedMiracastDeviceAdded@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z @ 0x10374D7E
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UAGJW4_DeviceElementSourceNotificationType@@PAUDeviceDisplayItem@@@Z @ 0x103754A0 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UAGJW4_DeviceElementSource.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_S@20 @ 0x101D44A2 (_WPP_SF_S@20.c)
 *     ?Release@DeviceDisplayItem@@QAEKXZ @ 0x1036F2D3 (-Release@DeviceDisplayItem@@QAEKXZ.c)
 *     ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AAY0BAE@GPAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YGJPAPAUIMiracastDeviceChallenge@@AAY0BAE@G$$QAPAVAvailableMiracastDeviceEnumerator@@@Z @ 0x1037494F (--$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AAY0BAE@GPAVAvailableM.c)
 *     ??$_Add@$$QAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@?$CTSimpleArray@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@$0PPPPPPPO@V?$CTPolicyLocalMem@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardCompareHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@V?$CSimpleArrayStandardMergeHelper@UEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@@@@QAEJ$$QAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@PAI@Z @ 0x103749D1 (--$_Add@$$QAUEnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@@-$CTSimpleArray@UE.c)
 *     ??0EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QAE@PAUDeviceDisplayItem@@PAUIMiracastDeviceChallenge@@_N@Z @ 0x10374AAE (--0EnumeratedMiracastDeviceInfo@AvailableMiracastDeviceEnumerator@@QAE@PAUDeviceDisplayItem@@PAU.c)
 *     ?HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AAEXPBGW4MiracastDeviceChallengeState@@@Z @ 0x10374FA1 (-HandlePairedMiracastDeviceChallengeComplete@AvailableMiracastDeviceEnumerator@@AAEXPBGW4Miracas.c)
 *     _WPP_SF_SP@24 @ 0x10375A3D (_WPP_SF_SP@24.c)
 */

void __thiscall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceAdded(
        AvailableMiracastDeviceEnumerator *this,
        struct DeviceDisplayItem *a2)
{
  int v3; // esi
  AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *v4; // eax
  DeviceDisplayItem *v5; // ecx
  PVOID *v6; // eax
  int v7; // ecx
  char v8; // dl
  DeviceDisplayItem *v9; // [esp+4h] [ebp-28h] BYREF
  int v10; // [esp+8h] [ebp-24h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [esp+10h] [ebp-1Ch] BYREF
  char v12[4]; // [esp+14h] [ebp-18h] BYREF
  int v13; // [esp+18h] [ebp-14h]
  AvailableMiracastDeviceEnumerator *v14; // [esp+1Ch] [ebp-10h]
  struct IMiracastDeviceChallenge *v15; // [esp+20h] [ebp-Ch] BYREF
  int v16; // [esp+24h] [ebp-8h]
  char v17; // [esp+2Bh] [ebp-1h]

  v15 = 0;
  v17 = 0;
  v14 = this;
  lpCriticalSection = (LPCRITICAL_SECTION)this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  v16 = (int)a2 + 16;
  if ( Microsoft::WRL::Details::MakeAndInitialize<MiracastDeviceChallenge,IMiracastDeviceChallenge,unsigned short (&)[260],AvailableMiracastDeviceEnumerator *>(
         &v15,
         (const unsigned __int16 *)a2 + 8,
         (int)&lpCriticalSection) < 0 )
    goto LABEL_41;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 36));
  if ( (*(int (__thiscall **)(_DWORD, struct IMiracastDeviceChallenge *))(*(_DWORD *)v15 + 16))(
         *(_DWORD *)(*(_DWORD *)v15 + 16),
         v15) < 0 )
  {
    v3 = v16;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 2u )
    {
      WPP_SF_S(
        21,
        (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        (const unsigned __int16 *)v16);
    }
    v4 = AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::EnumeratedMiracastDeviceInfo(
           (AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *)&v9,
           a2,
           0,
           *((_BYTE *)v14 + 68) == 0);
  }
  else
  {
    v3 = v16;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_S(
        20,
        (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25),
        (const unsigned __int16 *)v16);
    }
    v17 = 1;
    v4 = AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo::EnumeratedMiracastDeviceInfo(
           (AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo *)&v9,
           a2,
           v15,
           *((_BYTE *)v14 + 68) == 0);
  }
  v13 = CTSimpleArray<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo,4294967294,CTPolicyLocalMem<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardCompareHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>,CSimpleArrayStandardMergeHelper<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo>>::_Add<AvailableMiracastDeviceEnumerator::EnumeratedMiracastDeviceInfo &&>(
          (_DWORD *)v14 + 20,
          (int)v4,
          v12);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v10);
  v5 = v9;
  if ( v9 )
  {
    v9 = 0;
    DeviceDisplayItem::Release(v5);
  }
  if ( v13 < 0 )
  {
    v6 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 105) < 2u )
    {
      goto LABEL_25;
    }
    WPP_SF_(
      23,
      (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  else
  {
    v6 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 105) < 4u )
    {
      goto LABEL_25;
    }
    WPP_SF_SP(*((_QWORD *)WPP_GLOBAL_Control + 12), v3, v12[0]);
  }
  v6 = (PVOID *)WPP_GLOBAL_Control;
LABEL_25:
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
    v6 = (PVOID *)WPP_GLOBAL_Control;
  }
  v7 = v13;
  if ( v13 < 0 || (v8 = v17) == 0 )
  {
    if ( v6 != &WPP_GLOBAL_Control && ((_BYTE)v6[27] & 1) != 0 && *((_BYTE *)v6 + 105) >= 2u )
      WPP_SF_(24, (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids, (int)v6[24], (int)v6[25]);
    (*(void (__thiscall **)(_DWORD, struct IMiracastDeviceChallenge *))(*(_DWORD *)v15 + 12))(
      *(_DWORD *)(*(_DWORD *)v15 + 12),
      v15);
    v6 = (PVOID *)WPP_GLOBAL_Control;
    v7 = v13;
    v8 = v17;
  }
  if ( v7 >= 0 && !v8 )
  {
    if ( v6 != &WPP_GLOBAL_Control && ((_BYTE)v6[27] & 1) != 0 && *((_BYTE *)v6 + 105) >= 2u )
      WPP_SF_(25, (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids, (int)v6[24], (int)v6[25]);
    AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceChallengeComplete(v14, v16, 2);
  }
LABEL_41:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
}
