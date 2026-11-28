/*
 * XREFs of ?Invoke@CBrailleInstallationSetting@Accessibility@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x18002A2B0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x180037560 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     __security_check_cookie @ 0x1802271A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022BD70 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::Accessibility::CBrailleInstallationSetting::Invoke(
        unsigned __int64 this,
        HWND a2,
        __int64 a3)
{
  int *v5; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+28h] [rbp-40h] BYREF
  char *v7[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i si128; // [rsp+40h] [rbp-28h]
  __int64 v9; // [rsp+50h] [rbp-18h]

  v6 = 3;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v7[0]) = 0;
  std::wstring::assign(v7, &pszDefault, a3);
  v9 = 0LL;
  v5 = &v6;
  SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
    &SystemSettings::Accessibility::g_brailleLogicSingleton,
    &v5);
  (*(void (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)this + 192LL))(
    this,
    this & ((unsigned __int128)-(__int128)(this - 32) >> 64));
  std::wstring::~wstring(v7);
  return 0LL;
}
