/*
 * XREFs of ?Release@CNonLockingImmersiveMonitor@@W3AGKXZ @ 0x1015E020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __stdcall CNonLockingImmersiveMonitor::Release(int a1)
{
  return RudeWindowWin32Functions::AddRef((RudeWindowWin32Functions *)(a1 - 4));
}
