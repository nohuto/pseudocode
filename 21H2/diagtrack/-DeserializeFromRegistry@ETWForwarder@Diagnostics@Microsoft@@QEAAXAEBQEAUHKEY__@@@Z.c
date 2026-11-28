/*
 * XREFs of ?DeserializeFromRegistry@ETWForwarder@Diagnostics@Microsoft@@QEAAXAEBQEAUHKEY__@@@Z @ 0x18022FD94
 * Callers:
 *     _lambda_adaa676e289147ec8ee04aff25b10b5c_::operator() @ 0x1801B3A1C (_lambda_adaa676e289147ec8ee04aff25b10b5c_--operator().c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DAC0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180085FD0 (-GetForwarderIdForGuid@ETWForwarder@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x1800A05CC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800A05CC.c)
 *     __security_check_cookie @ 0x180148810 (__security_check_cookie.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x18022FEF4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_18022FEF4.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18022FF74 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_vie_ea_18022FF74.c)
 */

void __fastcall Microsoft::Diagnostics::ETWForwarder::DeserializeFromRegistry(
        Microsoft::Diagnostics::ETWForwarder *this,
        HKEY *a2)
{
  HKEY v4; // rcx
  HKEY v5; // rcx
  HKEY v6; // rcx
  HKEY v7; // rcx
  __int64 v8; // r8
  __int64 ForwarderIdForGuid; // rax
  int v10; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v11[3]; // [rsp+24h] [rbp-3Ch] BYREF
  __int128 v12[2]; // [rsp+30h] [rbp-30h] BYREF

  *((_QWORD *)&v12[0] + 1) = 11LL;
  v10 = 255;
  *(_QWORD *)&v12[0] = L"EnableLevel";
  Microsoft::Diagnostics::Utils::Registry::GetDword(*a2, v12, &v10);
  v11[0] = 0;
  *((_BYTE *)this + 80) = v10;
  v4 = *a2;
  *(_QWORD *)&v12[0] = L"EnableProperty";
  *((_QWORD *)&v12[0] + 1) = 14LL;
  Microsoft::Diagnostics::Utils::Registry::GetDword(v4, v12, v11);
  *((_BYTE *)this + 82) = (v11[0] & 0x20) != 0;
  v5 = *a2;
  *(_QWORD *)&v12[0] = L"MatchAnyKeyword";
  *((_QWORD *)&v12[0] + 1) = 15LL;
  Microsoft::Diagnostics::Utils::Registry::GetQword(v5, v12, (char *)this + 64);
  v6 = *a2;
  *(_QWORD *)&v12[0] = L"MatchAllKeyword";
  *((_QWORD *)&v12[0] + 1) = 15LL;
  Microsoft::Diagnostics::Utils::Registry::GetQword(v6, v12, (char *)this + 72);
  v7 = *a2;
  *(_QWORD *)&v12[0] = L"TlgProviderName";
  *((_QWORD *)&v12[0] + 1) = 15LL;
  Microsoft::Diagnostics::Utils::Registry::GetString(v7, v12, (char *)this + 88);
  LOBYTE(v8) = *((_BYTE *)this + 82);
  ForwarderIdForGuid = Microsoft::Diagnostics::ETWForwarder::GetForwarderIdForGuid((__int64)v12, (__int64)this + 48, v8);
  std::wstring::operator=((__int64)this + 16, ForwarderIdForGuid);
  std::wstring::_Tidy_deallocate((char **)v12);
}
