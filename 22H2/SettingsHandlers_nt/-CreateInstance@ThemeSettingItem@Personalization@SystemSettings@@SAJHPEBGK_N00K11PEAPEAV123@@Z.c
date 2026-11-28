/*
 * XREFs of ?CreateInstance@ThemeSettingItem@Personalization@SystemSettings@@SAJHPEBGK_N00K11PEAPEAV123@@Z @ 0x180132108
 * Callers:
 *     ?AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z @ 0x180135840 (-AddThemeToCollection@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@DataModel@SystemSettings@@QEAA@XZ @ 0x1800166C4 (--0-$CDataSettingBase@P6AJPEBUSettingDBItem@DataModel@SystemSettings@@PEAPEAUISettingItem@23@@Z@.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAA_NXZ @ 0x1800FC970 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@d_ea_1800FC970.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Personalization::ThemeSettingItem::CreateInstance(
        int a1,
        const unsigned __int16 *a2,
        int a3,
        char a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        unsigned int a7,
        bool a8,
        bool a9,
        struct SystemSettings::Personalization::ThemeSettingItem **a10)
{
  _QWORD *v14; // rdi
  _QWORD *v15; // rax
  _QWORD *v16; // rbx
  struct SystemSettings::Personalization::ThemeSettingItem *v17; // rsi
  unsigned int v18; // ebx
  __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  bool v22; // al
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a10 = 0LL;
  v14 = 0LL;
  v15 = operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v15;
  v17 = 0LL;
  if ( v15 )
  {
    SystemSettings::DataModel::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>::CDataSettingBase<long (*)(SystemSettings::DataModel::SettingDBItem const *,SystemSettings::DataModel::ISettingItem * *)>((__int64)v15);
    *v16 = &SystemSettings::Personalization::ThemeSettingItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    v16[1] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v16[2] = &SystemSettings::Personalization::ThemeSettingItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    v16[3] = &SystemSettings::Personalization::ThemeSettingItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v16[4] = &SystemSettings::Personalization::ThemeSettingItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    v16[5] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v16[26] = 0LL;
    v16[27] = 0LL;
    v16[28] = 0LL;
    v16[29] = 0LL;
    v16[30] = 0LL;
    v16[31] = 0LL;
    v16[32] = 0LL;
    v16[33] = 0LL;
    v16[34] = 0LL;
    *((_BYTE *)v16 + 294) = 0;
    *((_DWORD *)v16 + 74) = 0;
    v16[38] = 0LL;
    v16[39] = 0LL;
    v16[11] = v16 + 37;
    v14 = v16;
    v17 = (struct SystemSettings::Personalization::ThemeSettingItem *)v16;
  }
  if ( !v17 )
  {
    v18 = -2147024882;
    v19 = 2147942414LL;
    v20 = 42LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\ThemeSettingItem.h",
      (const char *)v19);
    goto LABEL_18;
  }
  *((_DWORD *)v14 + 72) = a1;
  *((_DWORD *)v14 + 70) = a7;
  *((_DWORD *)v14 + 71) = a3;
  v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v17 + 208,
          a2,
          0xFFFFFFFFFFFFFFFFuLL);
  v18 = v21;
  if ( v21 < 0 )
  {
    v20 = 46LL;
LABEL_11:
    v19 = (unsigned int)v21;
    goto LABEL_12;
  }
  v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v17 + 232,
          a5,
          0xFFFFFFFFFFFFFFFFuLL);
  v18 = v21;
  if ( v21 < 0 )
  {
    v20 = 47LL;
    goto LABEL_11;
  }
  v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)v17 + 256,
          a6,
          0xFFFFFFFFFFFFFFFFuLL);
  v18 = v21;
  if ( v21 < 0 )
  {
    v20 = 48LL;
    goto LABEL_11;
  }
  *((_BYTE *)v14 + 292) = a8;
  *((_BYTE *)v14 + 293) = a4;
  v22 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl)
     && a9;
  *((_BYTE *)v14 + 294) = v22;
  *a10 = v17;
  v18 = 0;
  v17 = 0LL;
LABEL_18:
  if ( v17 )
    (*(void (__fastcall **)(struct SystemSettings::Personalization::ThemeSettingItem *))(*(_QWORD *)v17 + 16LL))(v17);
  return v18;
}
