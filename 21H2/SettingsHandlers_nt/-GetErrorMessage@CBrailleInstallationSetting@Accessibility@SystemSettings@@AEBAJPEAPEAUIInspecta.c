/*
 * XREFs of ?GetErrorMessage@CBrailleInstallationSetting@Accessibility@SystemSettings@@AEBAJPEAPEAUIInspectable@@@Z @ 0x18002A360
 * Callers:
 *     ?GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18002A600 (-GetProperty@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPE.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180015CA0 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015DE8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _anonymous_namespace_::GetErrorMessageWithResourcePrefix @ 0x180020DE8 (_anonymous_namespace_--GetErrorMessageWithResourcePrefix.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::GetErrorMessage(
        SystemSettings::Accessibility::CBrailleInstallationSetting *this,
        struct IInspectable **a2,
        __int64 a3)
{
  wchar_t *v5; // rdx
  unsigned __int16 **v6; // rcx
  int String; // eax
  const char *v8; // r9
  __int64 result; // rax
  char *v10[2]; // [rsp+28h] [rbp-50h] BYREF
  __m128i si128; // [rsp+38h] [rbp-40h]
  unsigned __int16 *v12[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v10[0]) = 0;
  v5 = L"SystemSettings_Accessibility_Braille_DriverInstallFailed";
  if ( *((_DWORD *)this + 64) == 1 )
    v5 = L"SystemSettings_Accessibility_Braille_FodInstallFailed";
  try
  {
    std::wstring::assign(v10, v5, a3);
    anonymous_namespace_::GetErrorMessageWithResourcePrefix(
      (__int64)v12,
      *((_DWORD *)this + 63),
      (SystemSettings::DataModel *)v10);
    std::wstring::~wstring(v10);
    v6 = v12;
    if ( v12[3] >= (unsigned __int16 *)8 )
      v6 = (unsigned __int16 **)v12[0];
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v6, a2);
    if ( String < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x6AD,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)String);
      __debugbreak();
      JUMPOUT(0x18002A44ELL);
    }
    std::wstring::~wstring((char **)v12);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x6B1,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
                           v8);
  }
  return result;
}
