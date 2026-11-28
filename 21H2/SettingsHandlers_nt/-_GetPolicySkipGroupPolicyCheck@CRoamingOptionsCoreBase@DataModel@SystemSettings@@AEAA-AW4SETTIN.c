/*
 * XREFs of ?_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA?AW4SETTING_SYNC_POLICY_FLAGS@@XZ @ 0x180147530
 * Callers:
 *     ?OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180147AB0 (-OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x180147E0C (-_InitializeSetting@CMeteredSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck(__int64 a1)
{
  _QWORD *v1; // rbx
  unsigned int v2; // ebx
  __int64 v3; // rcx
  int v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  v5 = 1;
  v6 = 0LL;
  v1 = (_QWORD *)(a1 + 16);
  if ( (*(_QWORD *)(a1 + 16)
     || CoCreateInstance(
          &CLSID_SettingSyncSettings,
          0LL,
          1u,
          &GUID_1950b812_a405_496d_aa3c_324417c11c7b,
          (LPVOID *)(a1 + 16)) >= 0)
    && (**(int (__fastcall ***)(_QWORD, GUID *, __int64 *))*v1)(*v1, &GUID_1950b812_a405_496d_aa3c_324417c11c7b, &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v6 + 80LL))(v6, 1LL, &v5);
  }
  v2 = v5;
  v3 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return v2;
}
