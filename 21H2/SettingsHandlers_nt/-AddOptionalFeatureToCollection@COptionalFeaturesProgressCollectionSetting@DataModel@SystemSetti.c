/*
 * XREFs of ?AddOptionalFeatureToCollection@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x18016469C
 * Callers:
 *     ?HandleNotification@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x180164320 (-HandleNotification@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXU_.c)
 * Callees:
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004461C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_OptionalFeaturesNotificationItem@23@PEAPEAV123@@Z @ 0x180164BA4 (-CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_Opti.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::AddOptionalFeatureToCollection(
        SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting *this,
        struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *a2)
{
  int v3; // edi
  struct SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF
  struct SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *v9; // [rsp+48h] [rbp+20h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v3 = SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::CreateInstance(a2, &v9);
  v4 = v9;
  if ( v3 >= 0 )
  {
    v5 = v8;
    if ( v8 )
    {
      v8 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    v3 = (**((__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v4 + 4))(
           (__int64)v4 + 32,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           &v8);
    if ( v3 >= 0 )
      v3 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
             *((_QWORD *)this + 30),
             0,
             v8,
             1);
  }
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*((_QWORD *)v4 + 4) + 16LL))((__int64)v4 + 32);
  v6 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
