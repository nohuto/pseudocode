/*
 * XREFs of _dynamic_initializer_for__g_AutoplayDeviceDataManager__ @ 0x698A43B0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CAutoplayDeviceDataManager@@QAE@XZ @ 0x6993A6C8 (--0CAutoplayDeviceDataManager@@QAE@XZ.c)
 *     _atexit @ 0x6997C4C5 (_atexit.c)
 */

int __thiscall dynamic_initializer_for__g_AutoplayDeviceDataManager__(CAutoplayDeviceDataManager *this)
{
  CAutoplayDeviceDataManager::CAutoplayDeviceDataManager(this);
  return atexit(dynamic_atexit_destructor_for__g_AutoplayDeviceDataManager__);
}
