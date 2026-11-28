/*
 * XREFs of _LanguageComponentsInstallerTelemetry::GetSerializedFeatureList_::_1_::dtor$2 @ 0x180241B30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180015D40 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 */

void __fastcall LanguageComponentsInstallerTelemetry::GetSerializedFeatureList_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~4u;
    std::wstring::~wstring(*(char ***)(a2 + 80));
  }
}
