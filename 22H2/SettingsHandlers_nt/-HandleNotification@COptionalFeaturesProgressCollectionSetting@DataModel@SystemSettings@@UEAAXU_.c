/*
 * XREFs of ?HandleNotification@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x180163540
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$IVector@PEAUISettingItem@DataModel@SystemSettings@@@Collections@Foundation@Windows@@U?$IIterable@PEAUISettingItem@DataModel@SystemSettings@@@234@U?$IObservableVector@PEAUISettingItem@DataModel@SystemSettings@@@234@@23@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800193A0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@U-$Imp_ea_1800193A0.c)
 *     ?get_Size@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$VectorOptions@PEAUHSTRING__@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x1800357D0 (-get_Size@-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collectio.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800439C0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?RemoveAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJI_N@Z @ 0x180043B3C (-RemoveAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1801621F4 (-GetCurrent@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?FindFeatureInList@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAI@Z @ 0x1801623EC (-FindFeatureInList@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAJV-$ComPtr@V-$A.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801638BC (-AddOptionalFeatureToCollection@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSetti.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::HandleNotification(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  int Size; // eax
  unsigned int v7; // r14d
  int v8; // r15d
  unsigned __int64 v9; // rbx
  volatile signed __int32 *v10; // rcx
  volatile signed __int32 *v11; // [rsp+68h] [rbp+38h] BYREF
  unsigned __int64 v12; // [rsp+70h] [rbp+40h] BYREF

  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == 2 )
    {
      Size = Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::VectorOptions<HSTRING__ *,1,1,0>>::get_Size(
               a1[30],
               &v11);
      v7 = (_DWORD)v11 - 1;
      if ( Size >= 0 )
      {
        do
        {
          v11 = 0LL;
          v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
                 a1[30],
                 v7,
                 &v11);
          if ( v8 >= 0 )
          {
            v9 = 0LL;
            v12 = 0LL;
            if ( ((unsigned __int64)(v11 - 8) & -(__int64)(v11 != 0LL)) != 0 )
            {
              v9 = (unsigned __int64)(v11 - 8) & -(__int64)(v11 != 0LL);
              (*(void (**)(void))(*(_QWORD *)(v9 + 0x20) + 8LL))();
              v12 = v9;
            }
            if ( CompareStringOrdinal(*(LPCWCH *)(a2 + 40), -1, *(LPCWCH *)(v9 + 248), -1, 1) == 2 )
              Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
                a1[30],
                v7,
                0);
            (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)(v9 + 32) + 16LL))(v9 + 32);
          }
          v10 = v11;
          if ( v11 )
          {
            v11 = 0LL;
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
          }
          --v7;
        }
        while ( v8 >= 0 );
      }
    }
  }
  else
  {
    LODWORD(v11) = 0;
    v4 = a1[30];
    v12 = v4;
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::Implements<Windows::Foundation::Collections::IVector<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IIterable<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::IObservableVector<SystemSettings::DataModel::ISettingItem *>>,Microsoft::WRL::FtmBase>::AddRef(v4);
    SystemSettings::DataModel::COptionalFeaturesStateSingleton::GetCurrent();
    if ( (int)SystemSettings::DataModel::COptionalFeaturesStateSingleton::FindFeatureInList(
                v5,
                (__int64 *)&v12,
                *(const wchar_t **)(a2 + 8),
                (unsigned int *)&v11) >= 0 )
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::RemoveAtInternal(
        a1[30],
        (unsigned int)v11,
        0);
    SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting::AddOptionalFeatureToCollection(
      (SystemSettings::DataModel::COptionalFeaturesProgressCollectionSetting *)a1,
      (struct SystemSettings::DataModel::_OptionalFeaturesNotificationItem *)a2);
  }
}
