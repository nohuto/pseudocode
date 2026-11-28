/*
 * XREFs of ?CreateInstance@CNonDBLabeledStringSetting@DataModel@SystemSettings@@SAJPEBG00PEAPEAV123@@Z @ 0x18009F2D0
 * Callers:
 *     ?_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG00@Z @ 0x18009EDAC (-_AddPropertyToSettingList@CNetworkPropertyCollectionSetting@DataModel@SystemSettings@@IEAAJPEBG.c)
 * Callees:
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x1800166C4 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CNonDBLabeledStringSetting::CreateInstance(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct SystemSettings::DataModel::CNonDBLabeledStringSetting **a4)
{
  int v8; // esi
  struct SystemSettings::DataModel::CNonDBLabeledStringSetting *v9; // rax
  struct SystemSettings::DataModel::CNonDBLabeledStringSetting *v10; // rbx
  struct SystemSettings::DataModel::CNonDBLabeledStringSetting *v11; // rdi

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (struct SystemSettings::DataModel::CNonDBLabeledStringSetting *)operator new(
                                                                         0x130uLL,
                                                                         (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  v11 = 0LL;
  if ( v9 )
  {
    SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)v9);
    *((_QWORD *)v10 + 26) = 0LL;
    *(_QWORD *)v10 = &SystemSettings::DataModel::CNonDBLabeledStringSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    v11 = v10;
    *((_QWORD *)v10 + 27) = 0LL;
    *((_QWORD *)v10 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v10 + 2) = &SystemSettings::DataModel::CNonDBLabeledStringSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v10 + 3) = &SystemSettings::DataModel::CNonDBLabeledStringSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v10 + 4) = &SystemSettings::DataModel::CNonDBLabeledStringSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v10 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    *((_DWORD *)v10 + 70) = 2;
    *((_QWORD *)v10 + 36) = 0LL;
    *((_QWORD *)v10 + 37) = 0LL;
    *((_QWORD *)v10 + 11) = (char *)v10 + 280;
    *((_QWORD *)v10 + 28) = 0LL;
    *((_QWORD *)v10 + 29) = 0LL;
    *((_QWORD *)v10 + 30) = 0LL;
    *((_QWORD *)v10 + 31) = 0LL;
    *((_QWORD *)v10 + 32) = 0LL;
    *((_QWORD *)v10 + 33) = 0LL;
    *((_QWORD *)v10 + 34) = 0LL;
  }
  if ( v11 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v11 + 208,
           a1,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v8 >= 0 )
    {
      v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v11 + 232,
             a2,
             0xFFFFFFFFFFFFFFFFuLL);
      if ( v8 >= 0 )
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v11 + 256,
               a3,
               0xFFFFFFFFFFFFFFFFuLL);
    }
    if ( v8 >= 0 )
    {
      *a4 = v11;
      v11 = 0LL;
    }
    if ( v11 )
      (*(void (__fastcall **)(struct SystemSettings::DataModel::CNonDBLabeledStringSetting *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return (unsigned int)v8;
}
