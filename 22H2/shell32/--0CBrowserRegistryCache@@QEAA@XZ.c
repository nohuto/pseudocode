/*
 * XREFs of ??0CBrowserRegistryCache@@QEAA@XZ @ 0x180067DE0
 * Callers:
 *     _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x180002840 (_dynamic_initializer_for__g_BrowserRegistryCache__.c)
 * Callees:
 *     <none>
 */

CBrowserRegistryCache *__fastcall CBrowserRegistryCache::CBrowserRegistryCache(CBrowserRegistryCache *this)
{
  CBrowserRegistryCache *result; // rax

  dword_1807014D8 = -1;
  result = (CBrowserRegistryCache *)&g_BrowserRegistryCache;
  byte_1807014D0 = 0;
  *(_OWORD *)&pv = 0LL;
  *(_OWORD *)&g_BrowserRegistryCache.DebugInfo = 0LL;
  *(_OWORD *)&g_BrowserRegistryCache.OwningThread = 0LL;
  *(_OWORD *)&g_BrowserRegistryCache.SpinCount = 0LL;
  xmmword_1807014F0 = 0LL;
  return result;
}
