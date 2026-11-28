/*
 * XREFs of ?HandleNotification@CCorpDeviceManagementEnrollmentCollection@WorkplaceHandlers@SystemSettings@@UEAAXUCorpDeviceNotification@DataModel@3@@Z @ 0x180140210
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180043B3C (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@?$CSingletonHelper@UCorpDeviceNotification@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@Z @ 0x1801442CC (--$_Notify@V_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_@@@-$CSingletonHelper@UCorpDeviceNotificati.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementEnrollmentCollection::HandleNotification(
        __int64 a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 v5; // rdx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF
  __int64 *v9; // [rsp+40h] [rbp+18h] BYREF

  if ( !(_DWORD)a2 )
  {
    v2 = HIDWORD(a2);
    if ( (_DWORD)v2 == 3 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(a1 + 32) + 272LL))(a1 + 32);
      return;
    }
    if ( (_DWORD)v2 == 4 )
    {
      v3 = *(_QWORD *)(a1 + 240);
      if ( !v3 )
      {
        v4 = 2147549183LL;
        v5 = 1428LL;
LABEL_7:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)v4);
        return;
      }
      v6 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
             v3,
             0,
             0);
      if ( v6 < 0 )
      {
        v4 = (unsigned int)v6;
        v5 = 1429LL;
        goto LABEL_7;
      }
      v8 = 0x100000001LL;
      v9 = &v8;
      SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::CorpDeviceNotification>::_Notify<_lambda_52f6ad0a0bc035f608f9a4c46ec2952c_>(
        &SystemSettings::DataModel::CCorpDeviceNotificationSingleton::_corpDeviceNotificationInstance,
        &v9);
    }
  }
}
