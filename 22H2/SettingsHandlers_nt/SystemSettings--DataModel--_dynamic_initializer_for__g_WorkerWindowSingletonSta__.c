/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__ @ 0x180007E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__()
{
  InitializeCriticalSectionEx(&stru_180340600, 0, 0);
  dword_180340628 = 0;
  InitializeCriticalSectionEx(&stru_180340630, 0, 0);
  qword_180340658 = 0LL;
  qword_180340668 = 0LL;
  hWnd = 0LL;
  qword_180340688 = 0LL;
  qword_1803405F0 = (__int64)&qword_1803405E8;
  qword_1803405E8 = (__int64)&qword_1803405E8;
  SystemSettings::DataModel::g_WorkerWindowSingletonSta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  byte_180340660 = 0;
  LODWORD(dword_180340670) = -2147418113;
  dword_180340680 = 8;
  dword_1803405D8 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__);
}
