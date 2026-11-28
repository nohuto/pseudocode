/*
 * XREFs of _dynamic_initializer_for__g_BrowserRegistryCache__ @ 0x698A43F0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBrowserRegistryCache@@QAE@XZ @ 0x6995C3D6 (--0CBrowserRegistryCache@@QAE@XZ.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int __thiscall dynamic_initializer_for__g_BrowserRegistryCache__(CBrowserRegistryCache *this)
{
  CBrowserRegistryCache::CBrowserRegistryCache(this);
  return atexit(dynamic_atexit_destructor_for__g_BrowserRegistryCache__);
}
