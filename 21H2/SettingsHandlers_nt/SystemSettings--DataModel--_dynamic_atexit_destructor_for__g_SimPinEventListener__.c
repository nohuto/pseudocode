/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_SimPinEventListener__ @ 0x1802458E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_SimPinEventListener__()
{
  __int64 v0; // rcx
  __int64 v1; // rcx
  __int64 v2; // rcx

  v0 = *((_QWORD *)&xmmword_18033FD20 + 1);
  if ( *((_QWORD *)&xmmword_18033FD20 + 1) )
  {
    *((_QWORD *)&xmmword_18033FD20 + 1) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  v1 = xmmword_18033FD20;
  if ( (_QWORD)xmmword_18033FD20 )
  {
    *(_QWORD *)&xmmword_18033FD20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  v2 = qword_18033FD18;
  if ( qword_18033FD18 )
  {
    qword_18033FD18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::DataModel::g_SimPinEventListener);
}
