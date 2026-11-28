/*
 * XREFs of ?SetValue@CBrailleTableLanguageOutputSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x18002E1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EFBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180015BF0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?GetOutputTranslationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleTranslationSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x1800291D4 (-GetOutputTranslationSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA-AV-$shar.c)
 *     ?SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F5BC (-SetLanguage@BrailleTranslationSettings@Accessibility@SystemSettings@@QEAAJAEBV-$basic_string@GU.c)
 *     ??$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@?$CSingletonHelper@AEAUBrailleSettingNotificationItem@Accessibility@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@Z @ 0x180037560 (--$_Notify@V_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_@@@-$CSingletonHelper@AEAUBrailleSettingNot.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18022A7D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting::SetValue(
        SystemSettings::Accessibility::CBrailleTableLanguageOutputSetting *this,
        HSTRING a2)
{
  WCHAR *StringRawBuffer; // rax
  __int64 v3; // r8
  __int64 v4; // rcx
  void **OutputTranslationSettings; // rax
  int v6; // eax
  volatile signed __int32 *v7; // rbx
  int v8; // edi
  __int64 v9; // r8
  int *v11; // [rsp+28h] [rbp-19h] BYREF
  __int64 v12; // [rsp+30h] [rbp-11h] BYREF
  volatile signed __int32 *v13; // [rsp+38h] [rbp-9h]
  char *Src[2]; // [rsp+40h] [rbp-1h] BYREF
  __m128i si128; // [rsp+50h] [rbp+Fh]
  int v16; // [rsp+60h] [rbp+1Fh] BYREF
  char *v17[2]; // [rsp+68h] [rbp+27h] BYREF
  __m128i v18; // [rsp+78h] [rbp+37h]
  int v19; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]

  StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, StringRawBuffer, v3);
  OutputTranslationSettings = (void **)SystemSettings::Accessibility::CBrailleLogicSingleton::GetOutputTranslationSettings(
                                         v4,
                                         &v12);
  v6 = SystemSettings::Accessibility::BrailleTranslationSettings::SetLanguage(*OutputTranslationSettings, Src);
  v7 = v13;
  v8 = v6;
  if ( v13 )
  {
    if ( _InterlockedExchangeAdd(v13 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v7)(v7);
      if ( _InterlockedExchangeAdd(v7 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  std::wstring::~wstring(Src);
  if ( v8 >= 0 )
  {
    v16 = 10;
    v18 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v17[0]) = 0;
    std::wstring::assign(v17, &pszDefault, v9);
    v19 = 0;
    v11 = &v16;
    SystemSettings::DataModel::CSingletonHelper<SystemSettings::Accessibility::BrailleSettingNotificationItem &>::_Notify<_lambda_0b4cfc6f00aa2fcaef96f5dd39c0f3c9_>(
      &SystemSettings::Accessibility::g_brailleLogicSingleton,
      &v11);
    std::wstring::~wstring(v17);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA0B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\braille.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
}
