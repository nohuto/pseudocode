/*
 * XREFs of SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__ @ 0x180244FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x18001423C (--1-$CSingletonHelper@UMbnSimPinEventData@DataModel@SystemSettings@@@DataModel@SystemSettings@@U.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

int SystemSettings::DataModel::_dynamic_atexit_destructor_for__s_EyeControlHelper__()
{
  __int64 v0; // rcx
  int result; // eax

  v0 = qword_18033EF78;
  if ( qword_18033EF78 )
  {
    qword_18033EF78 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  }
  result = SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&qword_18033EED0);
  dword_18033EECC = -1073741823;
  return result;
}
