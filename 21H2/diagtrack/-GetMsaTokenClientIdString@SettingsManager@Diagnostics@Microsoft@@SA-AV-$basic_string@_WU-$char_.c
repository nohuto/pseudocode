/*
 * XREFs of ?GetMsaTokenClientIdString@SettingsManager@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18018CB1C
 * Callers:
 *     ?GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA?AU_GUID@@XZ @ 0x18018CA70 (-GetMsaTokenClientIdGuid@SettingsManager@Diagnostics@Microsoft@@SA-AU_GUID@@XZ.c)
 *     ?GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUWebAccount@Credentials@Security@Windows@winrt@@VStorageBufferType@23@@Z @ 0x18027A730 (-GetIdentifierForAccount@MsaUserTicketUserIdentity@Diagnostics@Microsoft@@MEAA-AV-$basic_string@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180023350 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18004D4D0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18005F768 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ?GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800614EC (-GetSetting@SettingsManager@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits@_.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall Microsoft::Diagnostics::SettingsManager::GetMsaTokenClientIdString(char *a1)
{
  __int64 v2; // rcx
  char *v3; // rax
  __int64 v4; // r8
  __int64 v5; // r9
  char *v6; // rax
  __int64 v8; // [rsp+38h] [rbp-11h] BYREF
  __int128 v9; // [rsp+40h] [rbp-9h]
  char *v10; // [rsp+50h] [rbp+7h]
  __int128 v11; // [rsp+60h] [rbp+17h] BYREF
  __int128 v12; // [rsp+70h] [rbp+27h] BYREF
  CLSID v13; // [rsp+80h] [rbp+37h] BYREF

  v10 = a1;
  std::wstring::wstring(a1, (__m128i *)&Microsoft::Diagnostics::SettingsManager::k_utcApplicationGuidStr);
  v13 = Microsoft::Diagnostics::SettingsManager::k_utcApplicationGuid;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_180394D08, 0LL, 0LL) )
  {
    v11 = *(_OWORD *)&Microsoft::Diagnostics::SettingsManager::k_msaClientIdSettingName;
    Microsoft::Diagnostics::SettingsManager::GetSetting((__int64)qword_180394D08, &v11, a1);
  }
  v2 = *((_QWORD *)a1 + 2);
  v3 = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v3 = *(char **)a1;
  *(_QWORD *)&v9 = v3;
  *((_QWORD *)&v9 + 1) = v2;
  v12 = v9;
  if ( (int)Microsoft::Diagnostics::Utils::String::GUIDFromString(&v12, &v13, 1) < 0 )
  {
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 512LL) )
    {
      v6 = a1;
      if ( *((_QWORD *)a1 + 3) >= 8uLL )
        v6 = *(char **)a1;
      v8 = (__int64)v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)&dword_180332E87,
        v4,
        v5,
        (const wchar_t **)&v8);
    }
    std::wstring::assign<std::wstring_view,void>(
      (void **)a1,
      (__m128i *)&Microsoft::Diagnostics::SettingsManager::k_utcApplicationGuidStr);
  }
  return a1;
}
