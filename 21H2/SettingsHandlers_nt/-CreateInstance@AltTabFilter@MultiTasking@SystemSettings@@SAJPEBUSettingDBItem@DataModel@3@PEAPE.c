/*
 * XREFs of ?CreateInstance@AltTabFilter@MultiTasking@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x18017BA60
 * Callers:
 *     <none>
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002DCC8 (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18022AB6C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::AltTabFilter::CreateInstance(
        const struct SystemSettings::DataModel::SettingDBItem *a1,
        struct SystemSettings::DataModel::ISettingItem **a2)
{
  unsigned int v4; // ebp
  SystemSettings::DataModel::CListSetting *v5; // rax
  SystemSettings::DataModel::CListSetting *v6; // rdi
  unsigned int v7; // eax
  int v8; // ecx
  int v10; // [rsp+50h] [rbp+18h] BYREF
  int v11; // [rsp+58h] [rbp+20h] BYREF

  v4 = -2147024882;
  v5 = (SystemSettings::DataModel::CListSetting *)operator new(0xE0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    SystemSettings::DataModel::CListSetting::CListSetting(v5);
    v10 = 4;
    *(_QWORD *)v6 = &SystemSettings::MultiTasking::AltTabFilter::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    *((_QWORD *)v6 + 26) = 0LL;
    *((_QWORD *)v6 + 1) = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_BYTE *)v6 + 216) = 0;
    *((_QWORD *)v6 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    *((_DWORD *)v6 + 55) = 0;
    *((_QWORD *)v6 + 3) = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    *((_QWORD *)v6 + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    *((_QWORD *)v6 + 5) = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    if ( (int)SHWindowsPolicyGetValue(&POLID_MultiTaskingAltTabFilter, &v11, &v10) >= 0 && v11 )
    {
      v7 = v11 - 1;
      *((_BYTE *)v6 + 216) = 1;
      v8 = 3;
      if ( v7 < 3 )
        v8 = v7;
    }
    else
    {
      *((_BYTE *)v6 + 216) = 0;
      v8 = 0;
    }
    *((_DWORD *)v6 + 55) = v8;
    if ( a1 )
      *((_QWORD *)v6 + 11) = *((_QWORD *)a1 + 5);
    *((_QWORD *)v6 + 12) = a1;
    v4 = (**(__int64 (__fastcall ***)(SystemSettings::DataModel::CListSetting *, GUID *, struct SystemSettings::DataModel::ISettingItem **))v6)(
           v6,
           &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
           a2);
    (*(void (__fastcall **)(SystemSettings::DataModel::CListSetting *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return v4;
}
