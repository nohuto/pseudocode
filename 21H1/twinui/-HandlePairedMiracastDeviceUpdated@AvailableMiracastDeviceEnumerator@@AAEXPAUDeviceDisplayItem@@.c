/*
 * XREFs of ?HandlePairedMiracastDeviceUpdated@AvailableMiracastDeviceEnumerator@@AAEXPAUDeviceDisplayItem@@@Z @ 0x10375211
 * Callers:
 *     ?OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UAGJW4_DeviceElementSourceNotificationType@@PAUDeviceDisplayItem@@@Z @ 0x103754A0 (-OnDeviceElementSourceNotification@AvailableMiracastDeviceEnumerator@@UAGJW4_DeviceElementSource.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     _WPP_SF_Sd@24 @ 0x102B0DB2 (_WPP_SF_Sd@24.c)
 *     ??4?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QAEAAV012@PAUDeviceDisplayItem@@@Z @ 0x10374B69 (--4-$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@QAEAAV012@PAUDeviceDisplayItem@@@Z.c)
 *     ?FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AAEHPBG@Z @ 0x10374D2C (-FindEnumeratedMiracastDeviceUnderLock@AvailableMiracastDeviceEnumerator@@AAEHPBG@Z.c)
 */

void __thiscall AvailableMiracastDeviceEnumerator::HandlePairedMiracastDeviceUpdated(
        AvailableMiracastDeviceEnumerator *this,
        WCHAR *a2)
{
  unsigned int EnumeratedMiracastDeviceUnderLock; // eax
  unsigned int v4; // esi
  DeviceDisplayItem **v5; // edi
  DeviceDisplayItem *v6; // ecx
  PVOID *v7; // eax
  char v8; // cl
  LPCRITICAL_SECTION lpCriticalSection; // [esp+10h] [ebp-4h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 36));
  EnumeratedMiracastDeviceUnderLock = AvailableMiracastDeviceEnumerator::FindEnumeratedMiracastDeviceUnderLock(
                                        this,
                                        a2 + 8);
  v4 = EnumeratedMiracastDeviceUnderLock;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_Sd(
      0x1Du,
      &WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
      *((_QWORD *)WPP_GLOBAL_Control + 12),
      (const unsigned __int16 *)a2 + 8,
      EnumeratedMiracastDeviceUnderLock);
  }
  if ( v4 != -1 )
  {
    v5 = (DeviceDisplayItem **)(12 * v4 + *((_DWORD *)this + 20));
    Microsoft::WRL::ComPtr<DeviceDisplayItem>::operator=(v5, (volatile signed __int32 *)a2);
    v6 = v5[1];
    if ( v6
      && ((*(int (__thiscall **)(_DWORD, DeviceDisplayItem *))(*(_DWORD *)v6 + 24))(
            *(_DWORD *)(*(_DWORD *)v6 + 24),
            v5[1]) == 3
       || (*(int (__thiscall **)(_DWORD, DeviceDisplayItem *))(*(_DWORD *)v5[1] + 24))(
            *(_DWORD *)(*(_DWORD *)v5[1] + 24),
            v5[1]) == 2) )
    {
      v7 = (PVOID *)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
      {
        WPP_SF_(
          30,
          (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids,
          *((_DWORD *)WPP_GLOBAL_Control + 24),
          *((_DWORD *)WPP_GLOBAL_Control + 25));
        v7 = (PVOID *)WPP_GLOBAL_Control;
      }
      v8 = 0;
      if ( *((_BYTE *)v5 + 9) )
      {
LABEL_23:
        if ( !v8 )
        {
          if ( v7 != &WPP_GLOBAL_Control && ((_BYTE)v7[27] & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
            WPP_SF_(32, (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids, (int)v7[24], (int)v7[25]);
          (*(void (__thiscall **)(_DWORD, _DWORD, DeviceDisplayItem *))(**((_DWORD **)this + 15) + 20))(
            *(_DWORD *)(**((_DWORD **)this + 15) + 20),
            *((_DWORD *)this + 15),
            *v5);
        }
        goto LABEL_29;
      }
      if ( *((_DWORD *)a2 + 2) )
      {
LABEL_22:
        if ( !*((_BYTE *)v5 + 9) )
          goto LABEL_29;
        goto LABEL_23;
      }
      if ( v7 != &WPP_GLOBAL_Control && ((_BYTE)v7[27] & 1) != 0 && *((_BYTE *)v7 + 105) >= 4u )
        WPP_SF_(31, (int)&WPP_b4ae2407b68c30b423e169615208129f_Traceguids, (int)v7[24], (int)v7[25]);
      (*(void (__thiscall **)(_DWORD, _DWORD, DeviceDisplayItem *))(**((_DWORD **)this + 15) + 12))(
        *(_DWORD *)(**((_DWORD **)this + 15) + 12),
        *((_DWORD *)this + 15),
        *v5);
      *(_BYTE *)(12 * v4 + *((_DWORD *)this + 20) + 9) = 1;
      v8 = 1;
    }
    else
    {
      v8 = 0;
    }
    v7 = (PVOID *)WPP_GLOBAL_Control;
    goto LABEL_22;
  }
LABEL_29:
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
}
