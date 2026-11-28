/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__ @ 0x180007E50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonSta__()
{
  InitializeCriticalSectionEx(&stru_180342600, 0, 0);
  dword_180342628 = 0;
  InitializeCriticalSectionEx(&stru_180342630, 0, 0);
  qword_180342658 = 0LL;
  qword_180342668 = 0LL;
  hWnd = 0LL;
  qword_180342688 = 0LL;
  qword_1803425F0 = (__int64)&qword_1803425E8;
  qword_1803425E8 = (__int64)&qword_1803425E8;
  SystemSettings::DataModel::g_WorkerWindowSingletonSta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  byte_180342660 = 0;
  LODWORD(dword_180342670) = -2147418113;
  dword_180342680 = 8;
  dword_1803425D8 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonSta__);
}
