/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__ @ 0x180245020
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MouseCursorHelper__()
{
  off_18033F0C0 = &SystemSettings::DataModel::CMouseCursorHelper::`vftable';
  if ( qword_18033F178 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18033F178 + 16LL))(qword_18033F178);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&off_18033F0C0);
}
