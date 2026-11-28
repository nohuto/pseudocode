/*
 * XREFs of ?Save@SentinelMonitor@Diagnostics@Microsoft@@EEBAXXZ @ 0x18012A530
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180271E60 (-_Destroy@-$_Ref_count_obj@VSentinelMonitor@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800037B8 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800A0B20 (-GetRegKeyName@EventMonitor@Diagnostics@Microsoft@@IEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@PEAU_SECURITY_ATTRIBUTES@@KK@Z @ 0x1800A0C00 (-CreateKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800A10C0 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18010E9F4 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ @ 0x18012A710 (-Save@EventMonitor@Diagnostics@Microsoft@@MEBAXXZ.c)
 *     __security_check_cookie @ 0x1801490F0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SentinelMonitor::Save(Microsoft::Diagnostics::SentinelMonitor *this)
{
  char **v2; // rax
  HKEY hKey[2]; // [rsp+30h] [rbp-50h] BYREF
  __m128i v4; // [rsp+40h] [rbp-40h] BYREF
  char *v5[4]; // [rsp+50h] [rbp-30h] BYREF

  Microsoft::Diagnostics::EventMonitor::Save(this);
  Microsoft::Diagnostics::EventMonitor::GetRegKeyName((__int64)this, (__int64)v5);
  hKey[0] = 0LL;
  v2 = v5;
  if ( v5[3] >= (char *)8 )
    v2 = (char **)v5[0];
  v4.m128i_i64[0] = (__int64)v2;
  v4.m128i_i64[1] = (__int64)v5[2];
  if ( (int)Microsoft::Diagnostics::Utils::Registry::CreateKey(HKEY_LOCAL_MACHINE, &v4, hKey, 0LL, 0xF003Fu, 0) >= 0 )
  {
    v4 = *(__m128i *)&off_1802DA918;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v4.m128i_i8, *((_DWORD *)this + 21));
    v4 = *(__m128i *)&off_1802DA928;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v4.m128i_i8, *((_DWORD *)this + 22));
    v4 = *(__m128i *)&off_1802DA938;
    Microsoft::Diagnostics::Utils::Registry::SetDword((__int64)hKey[0], (__int128 *)v4.m128i_i8, *((_DWORD *)this + 24));
    if ( hKey[0] )
      RegCloseKey(hKey[0]);
  }
  else
  {
    if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 1024LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (int)&CallbackContext,
        (int)&unk_1803412BF);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(hKey);
  }
  std::wstring::_Tidy_deallocate(v5);
}
