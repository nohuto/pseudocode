/*
 * XREFs of ?PerformDelayedInitialization@CLayoutManager@@UAGJXZ @ 0x10102AE0
 * Callers:
 *     ?PerformDelayedInitialization@CImmersiveProxyMonitor@@EAGJXZ @ 0x10102680 (-PerformDelayedInitialization@CImmersiveProxyMonitor@@EAGJXZ.c)
 *     ?PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ @ 0x101029C0 (-PerformDelayedInitialization@CImmersiveMonitor@@EAGJXZ.c)
 * Callees:
 *     ?_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z @ 0x100FBBDD (-_UpdateWorkArea@CLayoutManager@@AAEJW4ZBID@@@Z.c)
 */

int __stdcall CLayoutManager::PerformDelayedInitialization(CLayoutManager *this)
{
  return CLayoutManager::_UpdateWorkArea((int)this - 48, 0);
}
