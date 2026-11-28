/*
 * XREFs of ?RegisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AAEJXZ @ 0x10371EA6
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UAGJXZ @ 0x103723E0 (-Startup@DevicesCharmProjectionManager@@UAGJXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

int __thiscall DevicesCharmProjectionManager::RegisterForWnfNotificationsUnderLock(PVOID *Flags)
{
  int v2; // edi
  ULONG WnfSerializationGroup; // eax
  int v5; // [esp-18h] [ebp-24h]
  int v6; // [esp-14h] [ebp-20h]
  int v7; // [esp-10h] [ebp-1Ch]
  int v8; // [esp-Ch] [ebp-18h]
  int v9; // [esp-8h] [ebp-14h]
  int v10; // [esp-4h] [ebp-10h]
  ULONG ChangeStamp; // [esp+8h] [ebp-4h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      59,
      (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  v2 = 0;
  if ( RtlQueryWnfStateData(
         &ChangeStamp,
         WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
         (PWNF_USER_CALLBACK)DevicesCharmProjectionManager::InitialMiracastStateCallback,
         Flags,
         0) )
  {
    return -2147467259;
  }
  WnfSerializationGroup = RtlAllocateWnfSerializationGroup();
  if ( RtlSubscribeWnfStateChangeNotification(
         Flags + 12,
         WNF_DX_NETWORK_DISPLAY_STATE_CHANGE_NOTIFICATION,
         ChangeStamp,
         (PWNF_USER_CALLBACK)DevicesCharmProjectionManager::MiracastStateChangeCallback,
         Flags,
         0,
         WnfSerializationGroup,
         ChangeStamp) )
  {
    return -2147467259;
  }
  (*((void (__thiscall **)(_DWORD, PVOID *, int, int, int, int, int, int))*Flags + 1))(
    *((_DWORD *)*Flags + 1),
    Flags,
    v5,
    v6,
    v7,
    v8,
    v9,
    v10);
  return v2;
}
