/*
 * XREFs of ?AddItemToPreviewList@ThemePreviewItemList@Personalization@SystemSettings@@AEAAJW4ThemePreviewItemType@23@PEBG11_NK@Z @ 0x1801232FC
 * Callers:
 *     ?GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ @ 0x1801235F0 (-GetSettingsCollection@ThemePreviewItemList@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x18004461C (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180045520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800601F4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemePreviewItemList::AddItemToPreviewList(
        __int64 a1,
        int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        char a6,
        int a7)
{
  RTL_SRWLOCK *v11; // rdi
  RTL_SRWLOCK *v12; // rax
  RTL_SRWLOCK *v13; // rbx
  int v14; // eax
  int v15; // esi
  __int64 v16; // rdx
  int v17; // eax
  __int64 (__fastcall *v18)(RTL_SRWLOCK *, GUID *, __int64 *); // rbx
  __int64 v19; // rcx
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v26; // [rsp+20h] [rbp-38h] BYREF
  RTL_SRWLOCK *v27; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v26 = 0LL;
  v11 = 0LL;
  v27 = 0LL;
  v12 = (RTL_SRWLOCK *)operator new(0x130uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( !v12 )
  {
    v15 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_19;
  }
  SystemSettings::DataModel::CActionSetting::CActionSetting(v12);
  v13->Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  v13[1].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  v13[2].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  v13[3].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  v13[4].Ptr = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  v13[5].Ptr = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  v13[28].Ptr = 0LL;
  v13[29].Ptr = 0LL;
  v13[30].Ptr = 0LL;
  v13[31].Ptr = 0LL;
  v13[32].Ptr = 0LL;
  v13[33].Ptr = 0LL;
  v13[34].Ptr = 0LL;
  v13[35].Ptr = 0LL;
  v13[36].Ptr = 0LL;
  LODWORD(v13[25].Ptr) = 2;
  LODWORD(v13[27].Ptr) = a2;
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v13[28],
          a3,
          0xFFFFFFFFFFFFFFFFuLL);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 187LL;
LABEL_4:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v14);
    (*((void (__fastcall **)(RTL_SRWLOCK *))v13->Ptr + 2))(v13);
    goto LABEL_10;
  }
  v14 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v13[31],
          a4,
          0xFFFFFFFFFFFFFFFFuLL);
  v15 = v14;
  if ( v14 < 0 )
  {
    v16 = 188LL;
    goto LABEL_4;
  }
  v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v13[34],
          a5,
          0xFFFFFFFFFFFFFFFFuLL);
  v15 = v17;
  if ( v17 >= 0 )
  {
    LOBYTE(v13[37].Ptr) = a6;
    HIDWORD(v13[37].Ptr) = a7;
    v11 = v13;
    v27 = v13;
    v15 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBD,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
      (const char *)(unsigned int)v17);
    (*((void (__fastcall **)(RTL_SRWLOCK *))v13->Ptr + 2))(v13);
  }
LABEL_10:
  if ( v15 < 0 )
  {
LABEL_19:
    v21 = (unsigned int)v15;
    v22 = 72LL;
    goto LABEL_20;
  }
  v18 = *(__int64 (__fastcall **)(RTL_SRWLOCK *, GUID *, __int64 *))v11->Ptr;
  v19 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
  v20 = v18(v11, &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf, &v26);
  v15 = v20;
  if ( v20 >= 0 )
  {
    v23 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
            *(_QWORD *)(a1 + 208),
            0,
            v26,
            1);
    v15 = v23;
    if ( v23 >= 0 )
    {
      v15 = 0;
      goto LABEL_21;
    }
    v21 = (unsigned int)v23;
    v22 = 74LL;
  }
  else
  {
    v21 = (unsigned int)v20;
    v22 = 73LL;
  }
LABEL_20:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v22,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themepreview.cpp",
    (const char *)v21);
LABEL_21:
  v24 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  if ( v11 )
    (*((void (__fastcall **)(RTL_SRWLOCK *))v11->Ptr + 2))(v11);
  return (unsigned int)v15;
}
