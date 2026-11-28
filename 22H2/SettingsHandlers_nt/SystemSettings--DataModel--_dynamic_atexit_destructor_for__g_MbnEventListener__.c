/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MbnEventListener__ @ 0x1802442A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_MbnEventListener__()
{
  __int64 v0; // rcx
  __int64 v1; // rcx

  v0 = qword_18033DE00;
  if ( qword_18033DE00 )
  {
    qword_18033DE00 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  v1 = qword_18033DDF8;
  if ( qword_18033DDF8 )
  {
    qword_18033DDF8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::g_MbnEventListener);
}
