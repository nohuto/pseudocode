/*
 * XREFs of ?EnumerateInstalledDevices@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEAAJXZ @ 0x180027CB8
 * Callers:
 *     ?DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEAAXXZ @ 0x18002AD10 (-DoGetValueAsyncWork@CBrailleInstalledDevicesCollectionSetting@Accessibility@SystemSettings@@UEA.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180032BA8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x180037560 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::EnumerateInstalledDevices(
        SystemSettings::Accessibility::CBrailleLogicSingleton *this)
{
  char *i; // rbx
  char *v2; // rdi
  int *v4; // [rsp+20h] [rbp-78h] BYREF
  int v5; // [rsp+28h] [rbp-70h] BYREF
  char *v6[5]; // [rsp+30h] [rbp-68h] BYREF
  int v7; // [rsp+58h] [rbp-40h] BYREF
  char *v8[5]; // [rsp+60h] [rbp-38h] BYREF

  v2 = (char *)*(&xmmword_180346970 + 1);
  for ( i = (char *)xmmword_180346970; i != v2; i += 128 )
  {
    v5 = 5;
    std::wstring::wstring(v6, i);
    v6[4] = 0LL;
    v4 = &v5;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      &SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v4);
    std::wstring::~wstring(v6);
  }
  v7 = 7;
  std::wstring::wstring(v8, &qword_180346950);
  v8[4] = 0LL;
  v4 = &v7;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
    &SystemSettings::Accessibility::g_brailleLogicSingleton,
    &v4);
  std::wstring::~wstring(v8);
  return 0LL;
}
