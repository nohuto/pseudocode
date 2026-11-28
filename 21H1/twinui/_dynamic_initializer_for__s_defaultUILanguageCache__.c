/*
 * XREFs of _dynamic_initializer_for__s_defaultUILanguageCache__ @ 0x1009B970
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDefaultUILangugageCache@@QAE@XZ @ 0x100AE170 (--0CDefaultUILangugageCache@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int __thiscall dynamic_initializer_for__s_defaultUILanguageCache__(CDefaultUILangugageCache *this)
{
  CDefaultUILangugageCache::CDefaultUILangugageCache(this);
  return atexit(dynamic_atexit_destructor_for__s_defaultUILanguageCache__);
}
