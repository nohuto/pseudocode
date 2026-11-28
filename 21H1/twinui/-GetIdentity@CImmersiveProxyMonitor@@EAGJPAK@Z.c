/*
 * XREFs of ?GetIdentity@CImmersiveProxyMonitor@@EAGJPAK@Z @ 0x102D7860
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIdentityNoLock@CImmersiveProxyMonitor@@EAGJPAK@Z @ 0x101121E0 (-GetIdentityNoLock@CImmersiveProxyMonitor@@EAGJPAK@Z.c)
 */

int __stdcall CImmersiveProxyMonitor::GetIdentity(CImmersiveProxyMonitor *this, unsigned int *a2)
{
  int IdentityNoLock; // esi

  AcquireSRWLockShared(&SRWLock);
  IdentityNoLock = CImmersiveProxyMonitor::GetIdentityNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return IdentityNoLock;
}
