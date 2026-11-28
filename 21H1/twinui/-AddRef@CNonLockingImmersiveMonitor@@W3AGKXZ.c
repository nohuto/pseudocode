/*
 * XREFs of ?AddRef@CNonLockingImmersiveMonitor@@W3AGKXZ @ 0x1015DE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CNonLockingImmersiveMonitor::AddRef(int a1)
{
  return CNonLockingImmersiveMonitor::AddRef((CNonLockingImmersiveMonitor *)(a1 - 4));
}
