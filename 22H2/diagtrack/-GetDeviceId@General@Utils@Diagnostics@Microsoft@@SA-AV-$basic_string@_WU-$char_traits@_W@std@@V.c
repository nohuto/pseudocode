/*
 * XREFs of ?GetDeviceId@General@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18016531C
 * Callers:
 *     ??0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801631C0 (--0AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801D74F0 (-GetQueryParametersFallback@SettingsDownloader@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-.c)
 *     ?CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ @ 0x1801E7F28 (-CalculateSampleNumber@ScenarioManager@Diagnostics@Microsoft@@AEAANXZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180058AC4 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAU?$optional@VDeviceIdType@EnumDetails@Utils@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18016537C (-GetDeviceId@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$all.c)
 */

void *__fastcall Microsoft::Diagnostics::Utils::General::GetDeviceId(void *a1, _WORD *a2)
{
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(_OWORD *)&off_1802E4F00;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(&v5) )
    *a2 = 257;
  Microsoft::Diagnostics::Utils::Os::GetDeviceId(a1);
  return a1;
}
