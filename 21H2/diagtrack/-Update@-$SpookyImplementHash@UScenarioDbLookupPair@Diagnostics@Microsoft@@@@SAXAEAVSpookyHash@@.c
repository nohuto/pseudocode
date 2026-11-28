/*
 * XREFs of ?Update@?$SpookyImplementHash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@@SAXAEAVSpookyHash@@AEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18006E738
 * Callers:
 *     ?CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18006E3C0 (-CacheHash@TransitionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18006E5C0 (-CacheHash@ScenarioStateModelDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 * Callees:
 *     ?Update@SpookyHash@@QEAAXPEBX_K@Z @ 0x18008D0C0 (-Update@SpookyHash@@QEAAXPEBX_K@Z.c)
 */

void __fastcall SpookyImplementHash<Microsoft::Diagnostics::ScenarioDbLookupPair>::Update(SpookyHash *this, __int64 a2)
{
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF

  LOWORD(v4) = *(_WORD *)a2;
  SpookyHash::Update(this, &v4, 2uLL);
  v4 = *(_QWORD *)(a2 + 8);
  SpookyHash::Update(this, &v4, 8uLL);
}
