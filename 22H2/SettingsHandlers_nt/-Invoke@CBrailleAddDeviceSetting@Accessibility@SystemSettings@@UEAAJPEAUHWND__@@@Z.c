/*
 * XREFs of ?Invoke@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18002BD20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z @ 0x180027DB0 (-AddDevice@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJAEBUBrailleDeviceInfo@23@@Z.c)
 *     ?ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ @ 0x18002C930 (-ResetFields@CBrailleAddDeviceSetting@Accessibility@SystemSettings@@AEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044A48 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Accessibility::CBrailleAddDeviceSetting::Invoke(
        SystemSettings::Accessibility::CBrailleAddDeviceSetting *this,
        HWND a2)
{
  HRESULT v3; // eax
  unsigned __int32 v4; // ebx
  __int64 v5; // r8
  SystemSettings::Accessibility::CBrailleLogicSingleton *v7; // rcx
  int v8; // eax
  GUID pguid; // [rsp+28h] [rbp-E0h] BYREF
  char *v10; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v11[3]; // [rsp+40h] [rbp-C8h]
  char *v12[4]; // [rsp+58h] [rbp-B0h] BYREF
  char *v13[4]; // [rsp+78h] [rbp-90h] BYREF
  char *v14[4]; // [rsp+98h] [rbp-70h] BYREF
  OLECHAR sz[128]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D0h] [rbp+C8h]

  v3 = CoCreateGuid(&pguid);
  v4 = v3;
  if ( v3 >= 0 )
  {
    if ( !StringFromGUID2(&pguid, sz, 128) )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x820,
               (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
               (const char *)0x7A,
               pguid.Data1);
    *(__m128i *)&v11[1] = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v10) = 0;
    std::wstring::assign(&v10, sz, v5);
    std::wstring::wstring(v12, (char *)this + 216);
    std::wstring::wstring(v13, (char *)this + 248);
    std::wstring::wstring(v14, (char *)this + 280);
    v8 = SystemSettings::Accessibility::CBrailleLogicSingleton::AddDevice(
           v7,
           (const struct SystemSettings::Accessibility::BrailleDeviceInfo *)&v10);
    v4 = v8;
    if ( v8 >= 0 )
    {
      SystemSettings::Accessibility::CBrailleAddDeviceSetting::ResetFields((SystemSettings::Accessibility::CBrailleAddDeviceSetting *)((char *)this - 32));
      v4 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x82B,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
        (const char *)(unsigned int)v8);
    }
    std::wstring::~wstring(v14);
    std::wstring::~wstring(v13);
    std::wstring::~wstring(v12);
    std::wstring::~wstring(&v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x81C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v3);
  }
  return v4;
}
