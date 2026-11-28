/*
 * XREFs of ?GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SA?AU_GUID@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x1801DCE7C
 * Callers:
 *     ?GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@5@@Z @ 0x1801DDD6C (-GetScenariosForPath@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015A7C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAU_GUID@@_N@Z @ 0x1801DCECC (-GUIDFromStringA@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@DU-$char_traits@D@s.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::GUIDFromStringA(__int64 a1, _OWORD *a2)
{
  int v3; // eax
  int v5[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *(_OWORD *)v5 = *a2;
  v3 = Microsoft::Diagnostics::Utils::String::GUIDFromStringA(v5, a1);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x333,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\common\\StringUtils.h",
      (const char *)(unsigned int)v3);
    __debugbreak();
  }
  return a1;
}
