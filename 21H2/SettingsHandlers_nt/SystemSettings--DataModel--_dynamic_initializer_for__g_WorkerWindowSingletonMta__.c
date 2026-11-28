/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__ @ 0x180007D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__()
{
  InitializeCriticalSectionEx(&stru_180342530, 0, 0);
  dword_180342558 = 0;
  InitializeCriticalSectionEx(&stru_180342560, 0, 0);
  qword_180342588 = 0LL;
  qword_180342598 = 0LL;
  hwnd = 0LL;
  qword_1803425B8 = 0LL;
  qword_180342520 = (__int64)&qword_180342518;
  qword_180342518 = (__int64)&qword_180342518;
  SystemSettings::DataModel::g_WorkerWindowSingletonMta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  byte_180342590 = 0;
  dword_1803425A0 = -2147418113;
  dword_1803425B0 = 4096;
  dword_180342508 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__);
}
