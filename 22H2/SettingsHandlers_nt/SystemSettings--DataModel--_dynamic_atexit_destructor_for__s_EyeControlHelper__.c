/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__ @ 0x1802438F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18001423C (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__()
{
  __int64 v0; // rcx
  int result; // eax

  v0 = qword_18033CF78;
  if ( qword_18033CF78 )
  {
    qword_18033CF78 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  result = SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&qword_18033CED0);
  dword_18033CECC = -1073741823;
  return result;
}
