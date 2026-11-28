/*
 * XREFs of _dynamic_initializer_for__g_clsidInfoCache__ @ 0x698A40D0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CCLSIDInfoCache@@QAE@XZ @ 0x69961003 (--0CCLSIDInfoCache@@QAE@XZ.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int __thiscall dynamic_initializer_for__g_clsidInfoCache__(CCLSIDInfoCache *this)
{
  CCLSIDInfoCache::CCLSIDInfoCache(this);
  return atexit(dynamic_atexit_destructor_for__g_clsidInfoCache__);
}
