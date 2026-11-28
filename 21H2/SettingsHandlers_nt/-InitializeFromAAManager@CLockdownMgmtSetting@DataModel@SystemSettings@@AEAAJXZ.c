/*
 * XREFs of ?InitializeFromAAManager@CLockdownMgmtSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18015E970
 * Callers:
 *     ?GetProperty@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015E790 (-GetProperty@CLockdownMgmtSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspecta.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18015C004 (--0LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ?GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@0PEAW4ConfigSource@234@@Z @ 0x18015C128 (-GetSingleAppInfo@LockdownConfigurationHelper@AssignedAccess@Internal@Windows@@QEAAJAEAV-$Native.c)
 *     GetTemporarySingleAppSid @ 0x180223548 (GetTemporarySingleAppSid.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802272B0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180227EB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CLockdownMgmtSetting::InitializeFromAAManager(
        SystemSettings::DataModel::CLockdownMgmtSetting *this)
{
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v2; // rax
  __int64 *v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v6; // rcx
  int SingleAppInfo; // eax
  unsigned int v9; // edi
  __int64 v10; // rdx
  unsigned __int16 *v11; // rbx
  __int64 v12; // rax
  int v13; // eax
  LPVOID v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h]
  __int64 v16; // [rsp+30h] [rbp-20h]
  LPVOID pv[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  int v19; // [rsp+70h] [rbp+20h] BYREF
  Windows::Internal::AssignedAccess::LockdownConfigurationHelper *v20; // [rsp+78h] [rbp+28h]

  if ( *((_BYTE *)this + 272) )
    return 0LL;
  v20 = (Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)operator new(0x10uLL);
  v2 = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::LockdownConfigurationHelper(v20);
  v3 = (__int64 *)*((_QWORD *)this + 35);
  *((_QWORD *)this + 35) = v2;
  if ( v3 )
  {
    v4 = v3[1];
    if ( v4 )
    {
      v3[1] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v5 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    operator delete(v3);
  }
  v6 = (Windows::Internal::AssignedAccess::LockdownConfigurationHelper *)*((_QWORD *)this + 35);
  if ( !v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x62,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownmgmt.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  memset(pv, 0, sizeof(pv));
  SingleAppInfo = Windows::Internal::AssignedAccess::LockdownConfigurationHelper::GetSingleAppInfo(
                    v6,
                    (__int64)&v14,
                    (__int64)pv,
                    &v19);
  v9 = SingleAppInfo;
  if ( SingleAppInfo >= 0 )
  {
    v11 = (unsigned __int16 *)v14;
    v12 = v15;
    if ( v15 == -1 )
    {
      if ( v14 )
      {
        do
          ++v12;
        while ( *((_WORD *)v14 + v12) );
      }
      else
      {
        v12 = 0LL;
      }
      v15 = v12;
    }
    if ( !v12 )
    {
      SingleAppInfo = GetTemporarySingleAppSid(&v14);
      v9 = SingleAppInfo;
      if ( SingleAppInfo < 0 )
      {
        v10 = 104LL;
        goto LABEL_21;
      }
      v11 = (unsigned __int16 *)v14;
    }
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)this + 248,
            v11,
            0xFFFFFFFFFFFFFFFFuLL);
    v9 = v13;
    if ( v13 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6A,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownmgmt.cpp",
        (const char *)(unsigned int)v13);
      goto LABEL_25;
    }
    *((_BYTE *)this + 272) = 1;
    if ( pv[0] )
      CoTaskMemFree(pv[0]);
    if ( v11 )
      CoTaskMemFree(v11);
    return 0LL;
  }
  v10 = 101LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\lockdown\\lockdownmgmt.cpp",
    (const char *)(unsigned int)SingleAppInfo);
  v11 = (unsigned __int16 *)v14;
LABEL_25:
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
  if ( v11 )
    CoTaskMemFree(v11);
  return v9;
}
