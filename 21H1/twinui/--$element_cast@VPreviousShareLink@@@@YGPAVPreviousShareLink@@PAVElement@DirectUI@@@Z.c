/*
 * XREFs of ??$element_cast@VPreviousShareLink@@@@YGPAVPreviousShareLink@@PAVElement@DirectUI@@@Z @ 0x103771C8
 * Callers:
 *     ?OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z @ 0x10378515 (-OnEntryAdded@FlowUIBase@@QAEJPBURUNNING_SHARE_INFO@@H@Z.c)
 *     ?OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z @ 0x103786F5 (-OnEntryRemoved@FlowUIBase@@QAEJABU_GUID@@@Z.c)
 *     ?OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z @ 0x103789B0 (-OnEvent@FlowUIBase@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??$IsSubclassOf@VPreviousShareLink@@@@YGHPAVElement@DirectUI@@@Z @ 0x10376E7A (--$IsSubclassOf@VPreviousShareLink@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

void *__thiscall element_cast<PreviousShareLink>(void *this)
{
  int v2; // edi

  v2 = 0;
  if ( this && IsSubclassOf<PreviousShareLink>(this) )
    return this;
  return (void *)v2;
}
