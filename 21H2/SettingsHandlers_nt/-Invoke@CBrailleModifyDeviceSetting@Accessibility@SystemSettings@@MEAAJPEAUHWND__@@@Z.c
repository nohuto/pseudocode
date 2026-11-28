/*
 * XREFs of ?Invoke@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x18002D7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180017D24 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180028418 (-ModifyDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23.c)
 *     ?GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUBrailleDeviceInfo@23@@Z @ 0x180029064 (-GetDeviceInfoForId@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180032B30 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::Invoke(
        SystemSettings::Accessibility::CBrailleModifyDeviceSetting *this,
        HWND a2)
{
  int DeviceInfoForId; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  SystemSettings::Accessibility::CBrailleLogicSingleton *v6; // rcx
  char *v8[2]; // [rsp+28h] [rbp-39h] BYREF
  __m128i si128; // [rsp+38h] [rbp-29h]
  char *v10; // [rsp+48h] [rbp-19h] BYREF
  __m128i v11; // [rsp+58h] [rbp-9h]
  char *v12; // [rsp+68h] [rbp+7h] BYREF
  __m128i v13; // [rsp+78h] [rbp+17h]
  char *v14[2]; // [rsp+88h] [rbp+27h] BYREF
  __m128i v15; // [rsp+98h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v8[0]) = 0;
  v11 = si128;
  LOWORD(v10) = 0;
  v13 = si128;
  LOWORD(v12) = 0;
  v15 = si128;
  LOWORD(v14[0]) = 0;
  DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::GetDeviceInfoForId(
                      (__int64)this,
                      (__int64)this + 216,
                      (__int64)v8);
  v4 = DeviceInfoForId;
  if ( DeviceInfoForId >= 0 )
  {
    std::wstring::operator=(v14, (char *)this + 248);
    DeviceInfoForId = SystemSettings::Accessibility::CBrailleLogicSingleton::ModifyDevice(
                        v6,
                        (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)v8);
    v4 = DeviceInfoForId;
    if ( DeviceInfoForId >= 0 )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsModifyEnabled");
      v4 = 0;
      goto LABEL_7;
    }
    v5 = 2434LL;
  }
  else
  {
    v5 = 2432LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
    (const char *)(unsigned int)DeviceInfoForId);
LABEL_7:
  std::wstring::~wstring(v14);
  std::wstring::~wstring(&v12);
  std::wstring::~wstring(&v10);
  std::wstring::~wstring(v8);
  return v4;
}
