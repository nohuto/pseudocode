/*
 * XREFs of ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AAEXXZ @ 0x1037120B
 * Callers:
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AAEXW4MiracastConnectionState@@@Z @ 0x10371781 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AAEXW4MiracastConne.c)
 *     ?Shutdown@DevicesCharmProjectionManager@@UAGXXZ @ 0x103720A0 (-Shutdown@DevicesCharmProjectionManager@@UAGXXZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

void __thiscall DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock(
        DevicesCharmProjectionManager *this)
{
  int v2; // ecx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(
      58,
      (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 24),
      *((_DWORD *)WPP_GLOBAL_Control + 25));
  }
  if ( !*((_DWORD *)this + 7) )
  {
    v2 = *((_DWORD *)this + 14);
    if ( !v2
      || (*(unsigned __int8 (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 28))(*(_DWORD *)(*(_DWORD *)v2 + 28), v2) )
    {
      DevicesCharmProjectionManager::UnregisterForWnfNotificationsUnderLock(this);
    }
  }
}
