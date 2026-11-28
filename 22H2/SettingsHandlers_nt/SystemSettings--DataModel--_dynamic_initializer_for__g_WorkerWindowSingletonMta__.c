/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__ @ 0x180007D90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_initializer_for__g_WorkerWindowSingletonMta__()
{
  InitializeCriticalSectionEx(&stru_180340530, 0, 0);
  dword_180340558 = 0;
  InitializeCriticalSectionEx(&stru_180340560, 0, 0);
  qword_180340588 = 0LL;
  qword_180340598 = 0LL;
  hwnd = 0LL;
  qword_1803405B8 = 0LL;
  qword_180340520 = (__int64)&qword_180340518;
  qword_180340518 = (__int64)&qword_180340518;
  SystemSettings::DataModel::g_WorkerWindowSingletonMta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  byte_180340590 = 0;
  dword_1803405A0 = -2147418113;
  dword_1803405B0 = 4096;
  dword_180340508 = 4;
  return atexit((void (__cdecl *)())SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__);
}
