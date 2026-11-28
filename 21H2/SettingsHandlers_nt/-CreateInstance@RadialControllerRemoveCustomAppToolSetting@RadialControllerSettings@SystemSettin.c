/*
 * XREFs of ?CreateInstance@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@SAJPEBGHPEAPEAV123@@Z @ 0x1801905E8
 * Callers:
 *     ?GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801AC4E0 (-GetProperty@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@UEAAJPEAUHST.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z @ 0x180017F14 (--$Set@PEAG@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAGUDummy@Details@23@@Z.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180045520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801901DC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     memset_0 @ 0x180228194 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::CreateInstance(
        const WCHAR *a1,
        int a2,
        struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting **a3)
{
  void *v5; // rax
  void *v6; // rbx
  HRESULT v7; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  const WCHAR *v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = a1;
  InputDial::InputDialTraceProvider::Info(
    "shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
    "na",
    56,
    "RemoveCustomAppToolSetting::CreateInstance: appId=%ws",
    a1);
  *a3 = 0LL;
  v5 = operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    memset_0(v5, 0, 0xE8uLL);
    SystemSettings::DataModel::CActionSetting::CActionSetting((RTL_SRWLOCK *)v6);
    *((_DWORD *)v6 + 56) = -1;
    *(_QWORD *)v6 = &SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v6 + 27) = 0LL;
    *((_QWORD *)v6 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v6 + 2) = &SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_QWORD *)v6 + 3) = &SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v6 + 4) = &SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v6 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v7 = Microsoft::WRL::Wrappers::HString::Set<unsigned short *>((HSTRING *)v6 + 27, &v11);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
        (const char *)(unsigned int)v7);
      goto LABEL_7;
    }
    *((_DWORD *)v6 + 56) = a2;
    v8 = 0;
    *a3 = (struct SystemSettings::RadialControllerSettings::RadialControllerRemoveCustomAppToolSetting *)v6;
  }
  else
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolmanagers.cpp",
      (const char *)0x8007000ELL);
  }
  v6 = 0LL;
LABEL_7:
  if ( v6 )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}
