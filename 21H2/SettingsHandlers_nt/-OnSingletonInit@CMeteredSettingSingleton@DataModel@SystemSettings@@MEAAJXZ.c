/*
 * XREFs of ?OnSingletonInit@CMeteredSettingSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x180147AB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_NXZ @ 0x18014748C (-IsSyncOnPaidNetworkAllowedByGroupPolicy@CRoamingOptionsCoreBase@DataModel@SystemSettings@@QEAA_.c)
 *     ?_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA?AW4SETTING_SYNC_POLICY_FLAGS@@XZ @ 0x180147530 (-_GetPolicySkipGroupPolicyCheck@CRoamingOptionsCoreBase@DataModel@SystemSettings@@AEAA-AW4SETTIN.c)
 *     IsRoamingEnabled @ 0x1802043D8 (IsRoamingEnabled.c)
 *     IsSettingSyncEnabledSkipUserPolicyCheck @ 0x1802044BC (IsSettingSyncEnabledSkipUserPolicyCheck.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMeteredSettingSingleton::OnSingletonInit(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  unsigned int v1; // edi
  _QWORD *v3; // rbx
  char v4; // si
  _QWORD *v5; // rax
  struct Microsoft::WRL::Details::ModuleBase *v6; // rcx
  __int64 v7; // rcx
  bool v8; // zf
  char v9; // al
  char v10; // al

  v1 = 0;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = 1;
  v5 = 0LL;
  if ( v3 )
  {
    v6 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_OWORD *)v3 = 0LL;
    v3[2] = 0LL;
    *v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IUnknown>::`vftable';
    *((_DWORD *)v3 + 3) = 1;
    if ( v6 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v6 + 8LL))(v6);
    *v3 = &SystemSettings::DataModel::CRoamingOptionsCoreBase::`vftable';
    v5 = v3;
    v3[2] = 0LL;
  }
  v7 = *((_QWORD *)this + 21);
  *((_QWORD *)this + 21) = v5;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    v5 = (_QWORD *)*((_QWORD *)this + 21);
  }
  if ( v5 )
  {
    if ( !(unsigned __int8)IsSettingSyncEnabledSkipUserPolicyCheck(0LL)
      || (v8 = (unsigned __int8)IsRoamingEnabled() == 0, v9 = 1, v8) )
    {
      v9 = 0;
    }
    *((_BYTE *)this + 176) = v9;
    if ( !SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(qword_180341DB8)
      || (v8 = (SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck((__int64)qword_180341DB8) & 1) == 0,
          v10 = 1,
          v8) )
    {
      v10 = 0;
    }
    *((_BYTE *)this + 177) = v10;
    if ( !SystemSettings::DataModel::CRoamingOptionsCoreBase::IsSyncOnPaidNetworkAllowedByGroupPolicy(qword_180341DB8)
      || (SystemSettings::DataModel::CRoamingOptionsCoreBase::_GetPolicySkipGroupPolicyCheck((__int64)qword_180341DB8) & 2) == 0 )
    {
      v4 = 0;
    }
    *((_BYTE *)this + 178) = v4;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v1;
}
