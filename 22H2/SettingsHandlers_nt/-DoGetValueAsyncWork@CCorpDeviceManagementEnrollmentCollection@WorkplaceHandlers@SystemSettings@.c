/*
 * XREFs of ?DoGetValueAsyncWork@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXXZ @ 0x1801402D0
 * Callers:
 *     <none>
 * Callees:
 *     SystemSettings::WorkplaceHandlers::GetCurrentUserSid @ 0x18013C7D0 (SystemSettings--WorkplaceHandlers--GetCurrentUserSid.c)
 *     ?AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@AEAAJPEBGW4EnrollmentEnrollType@@@Z @ 0x1801405E4 (-AddEnrollmentToSettingsList@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemS.c)
 *     ??$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@Z @ 0x1801442CC (--$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::DoGetValueAsyncWork(
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection *this)
{
  wil::details::runtime_init_wrapper *v2; // rcx
  int v3; // edi
  __int64 DatabaseManagerInstance; // rbx
  wil::details::runtime_init_wrapper *v5; // rbx
  __int64 v6; // rcx
  void *v7; // rbx
  int CurrentUserSid; // eax
  unsigned __int16 *v9; // rax
  int v10; // r8d
  int v11; // ecx
  __int64 v12; // r15
  OLECHAR *v13; // r14
  DWORD LastError; // esi
  __int64 v15; // rcx
  BSTR bstrString; // [rsp+20h] [rbp-40h] BYREF
  BSTR v17; // [rsp+28h] [rbp-38h] BYREF
  wil::details::runtime_init_wrapper *v18; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int16 *v20; // [rsp+40h] [rbp-20h] BYREF
  BSTR v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 *v22; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v23; // [rsp+A8h] [rbp+48h] BYREF
  int v24; // [rsp+B0h] [rbp+50h]
  __int64 v25; // [rsp+B8h] [rbp+58h] BYREF

  v3 = RoInitialize(1LL);
  v24 = v3;
  if ( v3 < 0 )
    goto LABEL_30;
  v18 = 0LL;
  v25 = 0LL;
  DatabaseManagerInstance = GetDatabaseManagerInstance();
  if ( (*(int (__fastcall **)(__int64, __int64, wil::details::runtime_init_wrapper **))(*(_QWORD *)DatabaseManagerInstance
                                                                                      + 32LL))(
         DatabaseManagerInstance,
         88088673LL,
         &v18) >= 0 )
  {
    v5 = v18;
    v6 = v25;
    if ( v25 )
    {
      v25 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    if ( !(*(unsigned int (__fastcall **)(wil::details::runtime_init_wrapper *, __int64 *))(*(_QWORD *)v5 + 24LL))(
            v5,
            &v25) )
    {
      v17 = 0LL;
      bstrString = 0LL;
      v7 = 0LL;
      v20 = 0LL;
      v21 = 0LL;
      if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v25 + 32LL))(v25, &v21) < 0
        || (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v25 + 48LL))(v25, &v23) < 0 )
      {
        goto LABEL_20;
      }
      if ( v23 != 6 )
      {
        bstrString = 0LL;
        if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v25 + 112LL))(v25, &bstrString) < 0 )
          goto LABEL_20;
        CurrentUserSid = SystemSettings::WorkplaceHandlers::GetCurrentUserSid(&v20);
        v7 = v20;
        if ( CurrentUserSid < 0 )
          goto LABEL_20;
        v9 = v20;
        do
        {
          v10 = *(unsigned __int16 *)((char *)v9 + (char *)bstrString - (char *)v20);
          v11 = *v9 - v10;
          if ( v11 )
            break;
          ++v9;
        }
        while ( v10 );
        if ( v11 )
        {
          v19 = 5LL;
          v22 = &v19;
          SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
            &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
            &v22);
LABEL_20:
          if ( v21 )
            SysFreeString(v21);
          LocalFree(v7);
          if ( bstrString )
            SysFreeString(bstrString);
          if ( v17 )
            SysFreeString(v17);
          goto LABEL_26;
        }
      }
      v12 = v25;
      v13 = v17;
      if ( v17 )
      {
        LastError = GetLastError();
        SysFreeString(v13);
        SetLastError(LastError);
      }
      v17 = 0LL;
      if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v12 + 104LL))(v12, &v17) >= 0 )
        SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::AddEnrollmentToSettingsList(
          (char *)this - 32,
          v17,
          v23);
      goto LABEL_20;
    }
  }
LABEL_26:
  v15 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  v2 = v18;
  if ( v18 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(wil::details::runtime_init_wrapper *))(*(_QWORD *)v2 + 16LL))(v2);
  }
LABEL_30:
  if ( v3 >= 0 )
    RoUninitialize(v2);
}
