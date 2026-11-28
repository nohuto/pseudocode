/*
 * XREFs of ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AAEXW4MiracastConnectionState@@@Z @ 0x10371781
 * Callers:
 *     ?OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_ID@@PBU_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION@@@Z @ 0x10371BCF (-OnMiracastDeviceStateChange@DevicesCharmProjectionManager@@AAEXU_WNF_STATE_NAME@@KPAU_WNF_TYPE_.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z @ 0x10372C49 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AAEXXZ @ 0x1037120B (-CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AAEXXZ.c)
 *     ?ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CGJW4MiracastConnectionError@@@Z @ 0x10371FE9 (-ShowProjectConnectionErrorToast@DevicesCharmProjectionManager@@CGJW4MiracastConnectionError@@@Z.c)
 *     ?UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z @ 0x10372C49 (-UpdateCurrentConnectionUnderLock@DevicesCharmProjectionManager@@AAEXPAVMiracastConnection@@@Z.c)
 *     _WPP_SF_D@20 @ 0x10372D79 (_WPP_SF_D@20_ea_10372D79.c)
 */

void __thiscall DevicesCharmProjectionManager::HandleCurrentConnectionStateChangedUnderLock(int this, int a2)
{
  PVOID *v3; // eax
  int v4; // [esp+10h] [ebp-8h] BYREF
  _BYTE v5[4]; // [esp+14h] [ebp-4h] BYREF

  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 12), a2);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( a2 == 4 )
  {
    if ( v3 != &WPP_GLOBAL_Control && ((_BYTE)v3[27] & 1) != 0 && *((_BYTE *)v3 + 105) >= 4u )
      WPP_SF_(63, (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, (int)v3[24], (int)v3[25]);
    DevicesCharmProjectionManager::UpdateCurrentConnectionUnderLock((DevicesCharmProjectionManager *)this, 0);
  }
  else if ( a2 == 6 )
  {
    if ( v3 != &WPP_GLOBAL_Control && ((_BYTE)v3[27] & 1) != 0 && *((_BYTE *)v3 + 105) >= 4u )
      WPP_SF_(62, (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids, (int)v3[24], (int)v3[25]);
    if ( !*(_BYTE *)(this + 60) && !*(_DWORD *)(this + 52) )
    {
      (*(void (__thiscall **)(_DWORD, _DWORD, _BYTE *, int *))(**(_DWORD **)(this + 56) + 32))(
        *(_DWORD *)(**(_DWORD **)(this + 56) + 32),
        *(_DWORD *)(this + 56),
        v5,
        &v4);
      if ( v4 == 1 )
        DevicesCharmProjectionManager::ShowProjectConnectionErrorToast();
    }
    *(_BYTE *)(this + 60) = 1;
  }
  DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock((DevicesCharmProjectionManager *)this);
}
