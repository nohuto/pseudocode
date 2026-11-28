/*
 * XREFs of ??$_Cleanup@UISettingItem@DataModel@SystemSettings@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUISettingItem@DataModel@SystemSettings@@I@Z @ 0x180042080
 * Callers:
 *     ?GetMany@?$IVector_impl@PEAUIPackageInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIPackageInfo@DataModel@SystemSettings@@PEAI@Z @ 0x180040F10 (-GetMany@-$IVector_impl@PEAUIPackageInfo@DataModel@SystemSettings@@$00@Collections@Foundation@Wi.c)
 *     ?GetMany@?$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@PEAI@Z @ 0x1800420D0 (-GetMany@-$IIterator_impl@PEAUISettingItem@DataModel@SystemSettings@@$00@Collections@Foundation@.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<SystemSettings::DataModel::ISettingItem,unsigned int>(
        _QWORD *a1,
        unsigned int a2)
{
  __int64 v3; // rdi
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
