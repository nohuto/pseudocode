/*
 * XREFs of std::_Func_impl_no_alloc__lambda_6a29f5050d2a26123a9eaf56d7720d4e__void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_::_Do_call @ 0x18003B3D0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x180037560 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::_Func_impl_no_alloc__lambda_6a29f5050d2a26123a9eaf56d7720d4e__void_enum_SystemSettings::Accessibility::BrailleInstallationStatus_long_::_Do_call(
        __int64 a1,
        int *a2,
        int *a3)
{
  int v3; // edi
  int v4; // eax
  int *v5; // [rsp+20h] [rbp-40h] BYREF
  int v6; // [rsp+28h] [rbp-38h] BYREF
  char *v7[2]; // [rsp+30h] [rbp-30h] BYREF
  __m128i si128; // [rsp+40h] [rbp-20h]
  int v9; // [rsp+50h] [rbp-10h]

  v3 = *a3;
  v4 = *a2;
  if ( *a2 == 6 )
  {
    v6 = 0;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v7[0]) = 0;
    std::wstring::assign(v7, &pszDefault, (__int64)a3);
    v9 = 0;
    v5 = &v6;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v5);
  }
  else if ( v4 == 2 )
  {
    v6 = 1;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v7[0]) = 0;
    std::wstring::assign(v7, &pszDefault, (__int64)a3);
    v9 = v3;
    v5 = &v6;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v5);
  }
  else
  {
    if ( v4 != 5 )
      return;
    v6 = 2;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v7[0]) = 0;
    std::wstring::assign(v7, &pszDefault, (__int64)a3);
    v9 = v3;
    v5 = &v6;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      (__int64)&SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v5);
  }
  std::wstring::~wstring(v7);
}
