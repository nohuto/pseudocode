/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRegistryWatcher__ @ 0x1802439D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_OSKRegistryWatcher__()
{
  __int64 v0; // rcx

  v0 = qword_18033D420;
  off_18033D370[0] = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  if ( qword_18033D420 )
  {
    qword_18033D420 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)off_18033D370);
}
