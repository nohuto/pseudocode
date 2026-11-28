/*
 * XREFs of ??$element_cast@VProgressTile@@@@YGPAVProgressTile@@PAVElement@DirectUI@@@Z @ 0x103771E4
 * Callers:
 *     ?GetAdjacent@FlowUIBase@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z @ 0x10377F40 (-GetAdjacent@FlowUIBase@@UAEPAVElement@DirectUI@@PAV23@HPBUNavReference@3@K@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z @ 0x103786F5 (-OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z.c)
 *     ?OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z @ 0x10378931 (-OnEntryStatusUpdated@FlowUIBase@@QAEJABU_GUID@@HPBG@Z.c)
 *     ?OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z @ 0x103789B0 (-OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_FindRunningShareTile@FlowUIBase@@IAEPAVElement@DirectUI@@ABU_GUID@@PAPAV23@@Z @ 0x10379977 (-_FindRunningShareTile@FlowUIBase@@IAEPAVElement@DirectUI@@ABU_GUID@@PAPAV23@@Z.c)
 *     ?_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z @ 0x10379EB0 (-_ShowRunningShares@FlowUIBase@@MAEXKABU_GUID@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VProgressTile@@@@YGHPAVElement@DirectUI@@@Z @ 0x10376EB3 (--$IsSubclassOf@VProgressTile@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<ProgressTile>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<ProgressTile>(this) )
    return this;
  return (void *)v2;
}
