/*
 * XREFs of ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801F1580
 * Callers:
 *     ?ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800EF020 (-ExpandPropertyIdentifiers@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800226B0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x18002EAA4 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@I@Z @ 0x1800879E4 (-to_wstring@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@1@I@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800CDA10 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::ExpandMetaToken(__int64 a1, _OWORD *a2, __int128 *a3)
{
  __int128 v3; // xmm1
  __int128 v6; // xmm0
  __m128i v7; // xmm1
  __int128 v8; // xmm1
  __int128 v10; // [rsp+20h] [rbp-49h]
  __int128 v11; // [rsp+30h] [rbp-39h]
  __int128 v12; // [rsp+40h] [rbp-29h] BYREF
  __int128 v13; // [rsp+50h] [rbp-19h] BYREF
  __int128 v14; // [rsp+60h] [rbp-9h] BYREF
  __int128 v15; // [rsp+70h] [rbp+7h] BYREF
  __int128 v16; // [rsp+80h] [rbp+17h] BYREF
  __m128i si128; // [rsp+90h] [rbp+27h]

  v3 = *a3;
  *(_QWORD *)&v10 = L"LastInteractiveUserSid";
  *((_QWORD *)&v10 + 1) = 22LL;
  v12 = v10;
  v13 = v3;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v13, (__int64 *)&v12) )
  {
    v8 = *a3;
    *(_QWORD *)&v11 = L"LastInteractiveSessionId";
    *((_QWORD *)&v11 + 1) = 24LL;
    v14 = v11;
    v15 = v8;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v15, (__int64 *)&v14) )
      std::wstring::wstring((__int64)a2, (__int64)qword_180392CE0);
    else
      std::to_wstring(a2, *((unsigned int *)*(&xmmword_180394DD0 + 1) + 70));
  }
  else
  {
    Microsoft::Diagnostics::UserManager::GetUserSidForSession(
      (__int64)*(&xmmword_180394DD0 + 1),
      (__int64)&v16,
      *((_DWORD *)*(&xmmword_180394DD0 + 1) + 70));
    v6 = v16;
    LOWORD(v16) = 0;
    v7 = si128;
    *a2 = v6;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    a2[1] = v7;
    std::wstring::_Tidy_deallocate((char **)&v16);
  }
  return a2;
}
