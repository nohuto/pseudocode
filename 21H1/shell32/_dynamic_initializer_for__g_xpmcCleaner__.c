/*
 * XREFs of _dynamic_initializer_for__g_xpmcCleaner__ @ 0x698A44C0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CXmlPropMapCleaner@@QAE@XZ @ 0x6995F896 (--0CXmlPropMapCleaner@@QAE@XZ.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int __thiscall dynamic_initializer_for__g_xpmcCleaner__(CXmlPropMapCleaner *this)
{
  CXmlPropMapCleaner::CXmlPropMapCleaner(this);
  return atexit(dynamic_atexit_destructor_for__g_xpmcCleaner__);
}
