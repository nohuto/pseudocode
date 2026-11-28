/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_allKeyboardRegistryWatcher__ @ 0x180245100
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_allKeyboardRegistryWatcher__()
{
  __int64 v0; // rcx

  v0 = qword_18033F4E0;
  off_18033F430[0] = &SystemSettings::DataModel::CAccRegistryWatcher::`vftable';
  if ( qword_18033F4E0 )
  {
    qword_18033F4E0 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)off_18033F430);
}
