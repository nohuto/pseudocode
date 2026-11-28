/*
 * XREFs of ?UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AAEXXZ @ 0x10372BFA
 * Callers:
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AAEXXZ @ 0x1037120B (-CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AAEXXZ.c)
 * Callees:
 *     _WPP_SF_@16 @ 0x101CDC5A (_WPP_SF_@16.c)
 */

void __thiscall DevicesCharmProjectionManager::UnregisterForWnfNotificationsUnderLock(
        DevicesCharmProjectionManager *this)
{
  int v2; // ecx
  int v3; // edx

  v2 = *((_DWORD *)this + 12);
  if ( v2 )
  {
    v3 = v2;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(
        60,
        (int)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids,
        *((_DWORD *)WPP_GLOBAL_Control + 24),
        *((_DWORD *)WPP_GLOBAL_Control + 25));
      v3 = *((_DWORD *)this + 12);
    }
    RtlUnsubscribeWnfNotificationWithCompletionCallback(
      v3,
      DevicesCharmProjectionManager::WnfUnregisterCompleteCallback,
      this);
    *((_DWORD *)this + 12) = 0;
  }
}
