/*
 * XREFs of ?GetEffectiveDpi@CImmersiveProxyMonitor@@EAGJPAI0@Z @ 0x102D7680
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EAGJPAI0@Z @ 0x102D7730 (-GetEffectiveDpiNoLock@CImmersiveProxyMonitor@@EAGJPAI0@Z.c)
 */

int __stdcall CImmersiveProxyMonitor::GetEffectiveDpi(CImmersiveProxyMonitor *this, unsigned int *a2, unsigned int *a3)
{
  int EffectiveDpiNoLock; // esi

  AcquireSRWLockShared(&SRWLock);
  EffectiveDpiNoLock = CImmersiveProxyMonitor::GetEffectiveDpiNoLock(this, a2, a3);
  ReleaseSRWLockShared(&SRWLock);
  return EffectiveDpiNoLock;
}
