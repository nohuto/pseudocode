/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__ @ 0x180244E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_WorkerWindowSingletonMta__()
{
  char *v0; // rcx

  v0 = (char *)qword_1803405B8;
  qword_1803405B8 = 0LL;
  SystemSettings::DataModel::g_WorkerWindowSingletonMta = &SystemSettings::DataModel::CWorkerWindowSingleton::`vftable';
  if ( (unsigned __int64)(v0 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v0);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::g_WorkerWindowSingletonMta);
}
