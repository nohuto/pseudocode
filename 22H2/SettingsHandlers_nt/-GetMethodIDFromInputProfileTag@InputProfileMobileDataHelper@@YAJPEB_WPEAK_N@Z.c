/*
 * XREFs of ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180224F5C
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x18020C610 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionReaderFunction.c)
 *     WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x18020C750 (WindowsInternal--TextInputSettings--SettingsManager--AutoCorrectionWriterFunction.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@345@@std@@EEAAX$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEBVSettingValue@456@@Z @ 0x18020E910 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@XPEAUIRegistryAccess.c)
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@345@@std@@EEAA_N$$QEAPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@$$QEAPEB_WAEAVSettingValue@456@@Z @ 0x18020EA20 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_5077102d9d572d7b1738bc9351b7d376_@@_NPEAUIRegistryAcces.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180224F5C (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?_Xran@?$_String_val@U?$_Simple_types@G@std@@@std@@SAXXZ @ 0x18004354C (-_Xran@-$_String_val@U-$_Simple_types@G@std@@@std@@SAXXZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800AD43C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z @ 0x18020B8CC (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W@Z.c)
 *     ?FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z @ 0x180224E80 (-FindInputProfile@InputProfileMobileDataHelper@@YAPEBU_InputProfileTagsTable@1@PEB_W@Z.c)
 *     ?GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z @ 0x180224F5C (-GetMethodIDFromInputProfileTag@InputProfileMobileDataHelper@@YAJPEB_WPEAK_N@Z.c)
 *     ?GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@@Z @ 0x180225168 (-GetInputProfileTagFromLanguageTag@InputProfileMobileDataHelper@@YAJPEB_WAEAV-$vector@V-$basic_s.c)
 *     ?find@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z @ 0x18022545C (-find@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_KQEB_W_K@Z.c)
 *     __security_check_cookie @ 0x180225C00 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180225D10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall InputProfileMobileDataHelper::GetMethodIDFromInputProfileTag(
        WCHAR *this,
        wchar_t *a2,
        unsigned int *a3)
{
  char v3; // di
  const struct InputProfileMobileDataHelper::_InputProfileTagsTable *InputProfile; // rax
  int InputProfileTagFromLanguageTag; // edi
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rcx
  char **v11; // rax
  char **v12; // rcx
  __int64 v13; // rdx
  const char *v14; // rax
  char *v15[2]; // [rsp+48h] [rbp-28h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp-18h]
  unsigned __int64 v17; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v3 = (char)a3;
  InputProfile = InputProfileMobileDataHelper::FindInputProfile(this, a2);
  if ( InputProfile )
  {
    *(_DWORD *)a2 = *((unsigned __int16 *)InputProfile + 4)
                  + ((*((unsigned __int8 *)InputProfile + 11) + 16 * *((unsigned __int8 *)InputProfile + 10)) << 16);
    return 0LL;
  }
  else if ( v3 )
  {
    v16 = 0LL;
    v17 = 7LL;
    LOWORD(v15[0]) = 0;
    std::wstring::assign(v15, this);
    if ( std::wstring::find(v15, L"-k0-windows-") == -1 )
    {
      InputProfileTagFromLanguageTag = -2147023728;
    }
    else
    {
      v9 = std::wstring::find(v15, L"-t-");
      v10 = v9;
      if ( v16 < v9 )
      {
        std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
        JUMPOUT(0x180225160LL);
      }
      v16 = v9;
      v11 = v15;
      if ( v17 >= 8 )
        v11 = (char **)v15[0];
      *((_WORD *)v11 + v10) = 0;
      v12 = v15;
      if ( v17 >= 8 )
        v12 = (char **)v15[0];
      InputProfileTagFromLanguageTag = InputProfileMobileDataHelper::GetInputProfileTagFromLanguageTag(v12);
      if ( InputProfileTagFromLanguageTag >= 0 )
      {
        InputProfileTagFromLanguageTag = -2147023728;
        v13 = 249LL;
      }
      else
      {
        v13 = 246LL;
      }
      v14 = (const char *)v15;
      if ( v17 >= 8 )
        v14 = v15[0];
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)v13,
        (__int64)"mincore\\textinput\\dev\\sharedlibs\\inputprofiletag\\util\\inputprofilemobiledatahelper.cpp",
        (const char *)(unsigned int)InputProfileTagFromLanguageTag,
        (__int64)"LangTag : %ws",
        v14);
    }
    std::wstring::~wstring(v15);
    return (unsigned int)InputProfileTagFromLanguageTag;
  }
  else
  {
    return 2147943568LL;
  }
}
