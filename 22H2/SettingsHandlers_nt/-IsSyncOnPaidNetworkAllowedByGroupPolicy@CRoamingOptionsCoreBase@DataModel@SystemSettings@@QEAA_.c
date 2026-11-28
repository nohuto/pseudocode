/*
 * XREFs of ?IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_NXZ @ 0x1801466AC
 * Callers:
 *     ?OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180146CD0 (-OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x18014702C (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(
        SystemSettings::DataModel::CRoamingOptionsCoreBase *this)
{
  _QWORD *v1; // rbx
  HRESULT Instance; // eax
  bool v3; // zf
  int v4; // eax
  bool v5; // bl
  __int64 v6; // rcx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0LL;
  v1 = (_QWORD *)((char *)this + 16);
  if ( *((_QWORD *)this + 2)
    || (Instance = CoCreateInstance(
                     &CLSID_SettingSyncSettings,
                     0LL,
                     1u,
                     &GUID_1950b812_a405_496d_aa3c_324417c11c7b,
                     (LPVOID *)this + 2),
        v3 = Instance == 0,
        Instance >= 0) )
  {
    v4 = (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*v1)(
           *v1,
           &GUID_1950b812_a405_496d_aa3c_324417c11c7b,
           &v8);
    v3 = v4 == 0;
    if ( v4 >= 0 )
      v3 = (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8) == 0;
  }
  v5 = v3;
  v6 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v5;
}
