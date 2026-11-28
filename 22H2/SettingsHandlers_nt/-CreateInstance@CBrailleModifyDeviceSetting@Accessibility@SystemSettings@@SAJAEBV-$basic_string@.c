/*
 * XREFs of ?CreateInstance@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAPEAV123@@Z @ 0x18002CC9C
 * Callers:
 *     ?GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002B450 (-GetProperty@CBrailleInstalledDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PE.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180029064 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180045520 (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     memset_0 @ 0x180226BF4 (memset_0.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802295CC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::CreateInstance(void *Src, _QWORD *a2)
{
  _QWORD *v4; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  _QWORD *v7; // rsi
  __int64 v8; // rcx
  int DeviceInfoForId; // eax
  unsigned int v10; // ebx
  char *v12[2]; // [rsp+30h] [rbp-59h] BYREF
  __m128i si128; // [rsp+40h] [rbp-49h]
  char *v14; // [rsp+50h] [rbp-39h] BYREF
  __m128i v15; // [rsp+60h] [rbp-29h]
  char *v16; // [rsp+70h] [rbp-19h] BYREF
  __m128i v17; // [rsp+80h] [rbp-9h]
  char *Srca[2]; // [rsp+90h] [rbp+7h] BYREF
  __m128i v19; // [rsp+A0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  *a2 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  v7 = 0LL;
  if ( v5 )
  {
    memset_0(v5, 0, 0x140uLL);
    *v6 = &SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::CCallback::`vftable';
    v6[2] = v6 + 1;
    v6[1] = v6 + 1;
    SystemSettings::DataModel::CActionSetting::CActionSetting((SystemSettings::DataModel::CActionSetting *)(v6 + 4));
    *v6 = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable';
    v6[4] = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
    v6[5] = &SystemSettings::Personalization::ThemePreviewItem::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v6[6] = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
    v6[7] = &SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
    v6[8] = &SystemSettings::Accessibility::CBrailleModifyDeviceSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
    v6[9] = &SystemSettings::RadialControllerSettings::CDevicesRadialControllerGlobalToolSlot::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
    v6[33] = 0LL;
    v6[34] = 7LL;
    *((_WORD *)v6 + 124) = 0;
    v6[37] = 0LL;
    v6[38] = 7LL;
    *((_WORD *)v6 + 140) = 0;
    v4 = v6;
    v7 = v6;
  }
  std::wstring::operator=(v7 + 31, Src);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v12[0]) = 0;
  v15 = si128;
  LOWORD(v14) = 0;
  v17 = si128;
  LOWORD(v16) = 0;
  v19 = si128;
  LOWORD(Srca[0]) = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                      v8,
                      (__int64)Src,
                      (__int64)v12);
  v10 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    std::wstring::operator=(v7 + 35, Srca);
    *((_BYTE *)v4 + 312) = 0;
    *a2 = v7;
    v10 = 0;
    v7 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x917,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)DeviceInfoForId);
  }
  std::wstring::~wstring(Srca);
  std::wstring::~wstring(&v16);
  std::wstring::~wstring(&v14);
  std::wstring::~wstring(v12);
  if ( v7 )
    (*(void (__fastcall **)(_QWORD *))(v7[4] + 16LL))(v7 + 4);
  return v10;
}
