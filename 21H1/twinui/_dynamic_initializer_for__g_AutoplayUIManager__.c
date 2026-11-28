/*
 * XREFs of _dynamic_initializer_for__g_AutoplayUIManager__ @ 0x1009B610
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoplayUIManager@@QAE@XZ @ 0x100ADA33 (--0CAutoplayUIManager@@QAE@XZ.c)
 *     _atexit @ 0x10126737 (_atexit.c)
 */

int __thiscall dynamic_initializer_for__g_AutoplayUIManager__(CAutoplayUIManager *this)
{
  CAutoplayUIManager::CAutoplayUIManager(this);
  return atexit(dynamic_atexit_destructor_for__g_AutoplayUIManager__);
}
