/*
 * XREFs of ??_GPCSystemShieldProviderItem@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180184560
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180016768 (--1-$CGenericAsyncHelper@VCSettingBase@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

SystemSettings::DataModel::PCSystemShieldProviderItem *__fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::`scalar deleting destructor'(
        SystemSettings::DataModel::PCSystemShieldProviderItem *this,
        char a2)
{
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx

  v4 = (void *)*((_QWORD *)this + 36);
  if ( v4 )
  {
    CoTaskMemFree(v4);
    *((_QWORD *)this + 36) = 0LL;
  }
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  v5 = (void *)*((_QWORD *)this + 33);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 33) = 0LL;
  }
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  v6 = (void *)*((_QWORD *)this + 30);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 30) = 0LL;
  }
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  v7 = (void *)*((_QWORD *)this + 27);
  if ( v7 )
  {
    CoTaskMemFree(v7);
    *((_QWORD *)this + 27) = 0LL;
  }
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  v8 = *((_QWORD *)this + 26);
  if ( v8 )
  {
    *((_QWORD *)this + 26) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  SystemSettings::DataModel::CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>::~CGenericAsyncHelper<SystemSettings::DataModel::CSettingBase>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
