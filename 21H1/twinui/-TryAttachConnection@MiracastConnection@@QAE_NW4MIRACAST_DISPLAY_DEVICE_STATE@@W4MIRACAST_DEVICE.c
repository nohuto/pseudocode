/*
 * XREFs of ?TryAttachConnection@MiracastConnection@@QAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x103726BE
 * Callers:
 *     ?TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AAEJPBGW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@PAPAVMiracastConnection@@@Z @ 0x10372864 (-TryGetNewActiveMiracastConnectionFromWnfState@DevicesCharmProjectionManager@@AAEJPBGW4MIRACAST_.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG?AVSyncLockCriticalSection@Details@234@PAU_RTL_CRITICAL_SECTION@@@Z @ 0x1012FC51 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@SG-AVSyncLockCriticalSection@Details@234@PAU_RTL_C.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ?ChangeStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionState@@@Z @ 0x103711C8 (-ChangeStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionState@@@Z.c)
 *     DoesMiracastDeviceStatusIndicateSuccess @ 0x103713FA (DoesMiracastDeviceStatusIndicateSuccess.c)
 *     ?GetConnectionErrorFromDeviceStatus@MiracastConnection@@CG?AW4MiracastConnectionError@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x1037159C (-GetConnectionErrorFromDeviceStatus@MiracastConnection@@CG-AW4MiracastConnectionError@@W4MIRACAS.c)
 *     ?TransitionToErrorStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionError@@@Z @ 0x10372670 (-TransitionToErrorStateUnderLock@MiracastConnection@@AAEXW4MiracastConnectionError@@@Z.c)
 *     _WPP_SF_qSDD@32 @ 0x10372EF4 (_WPP_SF_qSDD@32.c)
 */

char __thiscall MiracastConnection::TryAttachConnection(int this, int a2, unsigned int a3)
{
  char v4; // bl
  PVOID *v5; // edx
  int v6; // edx
  int ConnectionErrorFromDeviceStatus; // eax
  LPCRITICAL_SECTION lpCriticalSection; // [esp+Ch] [ebp-4h] BYREF

  v4 = 1;
  Microsoft::WRL::Wrappers::CriticalSection::Lock(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)(this + 56));
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_qSDD(0xDu, *((_QWORD *)WPP_GLOBAL_Control + 12), this, *(_DWORD *)(this + 44), a2, a3);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a3 <= 1 && a2 == 2 )
  {
    if ( v5 != &WPP_GLOBAL_Control && ((_BYTE)v5[27] & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      WPP_SF_(14, (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, (int)v5[24], (int)v5[25]);
    MiracastConnection::ChangeStateUnderLock((int *)this, 3);
    goto LABEL_43;
  }
  if ( a3 != 2 )
    goto LABEL_48;
  if ( a2 == 1 )
  {
    if ( v5 != &WPP_GLOBAL_Control && ((_BYTE)v5[27] & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      WPP_SF_(15, (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, (int)v5[24], (int)v5[25]);
    MiracastConnection::ChangeStateUnderLock((int *)this, 1);
    goto LABEL_43;
  }
  if ( a2 == 3 )
  {
    if ( v5 != &WPP_GLOBAL_Control && ((_BYTE)v5[27] & 1) != 0 && *((_BYTE *)v5 + 105) >= 4u )
      WPP_SF_(16, (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, (int)v5[24], (int)v5[25]);
    MiracastConnection::ChangeStateUnderLock((int *)this, 5);
  }
  else
  {
LABEL_48:
    if ( DoesMiracastDeviceStatusIndicateSuccess(a3) )
    {
      if ( a2 )
      {
        if ( (PVOID *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 108) & 1) != 0 && *(_BYTE *)(v6 + 105) >= 2u )
          WPP_SF_(
            19,
            (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
            *(_DWORD *)(v6 + 96),
            *(_DWORD *)(v6 + 100));
        v4 = 0;
      }
      else
      {
        if ( (PVOID *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 108) & 1) != 0 && *(_BYTE *)(v6 + 105) >= 4u )
          WPP_SF_(
            17,
            (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
            *(_DWORD *)(v6 + 96),
            *(_DWORD *)(v6 + 100));
        MiracastConnection::ChangeStateUnderLock((int *)this, 4);
      }
    }
    else
    {
      if ( (PVOID *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 108) & 1) != 0 && *(_BYTE *)(v6 + 105) >= 4u )
        WPP_SF_(18, (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, *(_DWORD *)(v6 + 96), *(_DWORD *)(v6 + 100));
      ConnectionErrorFromDeviceStatus = MiracastConnection::GetConnectionErrorFromDeviceStatus(a3);
      MiracastConnection::TransitionToErrorStateUnderLock((int *)this, ConnectionErrorFromDeviceStatus);
    }
  }
LABEL_43:
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  return v4;
}
