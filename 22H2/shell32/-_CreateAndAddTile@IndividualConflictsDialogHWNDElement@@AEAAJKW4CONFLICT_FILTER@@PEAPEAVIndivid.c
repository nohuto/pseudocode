/*
 * XREFs of ?_CreateAndAddTile@IndividualConflictsDialogHWNDElement@@AEAAJKW4CONFLICT_FILTER@@PEAPEAVIndividualConflictTileElement@@@Z @ 0x18048DD10
 * Callers:
 *     ?_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z @ 0x18048F27C (-_InitializeRealizedTiles@IndividualConflictsDialogHWNDElement@@AEAAJW4CONFLICT_FILTER@@@Z.c)
 * Callees:
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x18002851C (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     WPP_SF_d @ 0x1801FAD28 (WPP_SF_d.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x180487FC0 (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 *     ?CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAKPEAPEAV43@@Z @ 0x1804895EC (-CreateInstance@IndividualConflictTileElement@@SAJPEAVDUIXmlParser@DirectUI@@PEAVElement@3@KK_NP.c)
 *     ?GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z @ 0x18048A048 (-GetIsExclusiveSelection@@YAJKAEBVCMappingData@@PEA_N@Z.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_CreateAndAddTile(
        __int64 a1,
        unsigned int a2,
        int a3,
        __int64 *a4)
{
  __int64 v5; // rbx
  int IsExclusiveSelection; // edi
  CPublishedItemsService *v9; // r11
  unsigned int v10; // ebx
  struct DirectUI::Element *v11; // rdi
  struct DirectUI::DUIXmlParser *ParserForThread; // rax
  DirectUI::Element *v13; // rbx
  unsigned int *v15; // [rsp+30h] [rbp-38h]
  struct DirectUI::Element *v16; // [rsp+70h] [rbp+8h] BYREF
  bool v17; // [rsp+80h] [rbp+18h] BYREF

  v5 = a3;
  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x2Eu, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, a2);
  }
  if ( a4 )
    *a4 = 0LL;
  IsExclusiveSelection = GetIsExclusiveSelection(a2, (const struct CMappingData *)(56 * v5 + a1 + 576), &v17);
  if ( IsExclusiveSelection < 0 )
    goto LABEL_16;
  v10 = *(_DWORD *)(a1 + 400);
  v11 = *(struct DirectUI::Element **)(a1 + 352);
  ParserForThread = CDUIResourceManager::GetParserForThread((CDUIResourceManager *)&g_resmgrIndividualConflictsDialogDUI);
  IsExclusiveSelection = IndividualConflictTileElement::CreateInstance(
                           ParserForThread,
                           v11,
                           a2,
                           v10,
                           v17,
                           (struct IndividualConflictsDialogHWNDElement *)a1,
                           v15,
                           &v16);
  if ( IsExclusiveSelection < 0 )
    goto LABEL_15;
  v13 = v16;
  IsExclusiveSelection = DirectUI::Element::Add(*(DirectUI::Element **)(a1 + 352), v16);
  if ( IsExclusiveSelection >= 0 )
  {
    if ( a4 )
      *a4 = element_cast<IndividualConflictTileElement>((__int64)v13);
    v13 = 0LL;
  }
  if ( v13 )
    DirectUI::Element::Destroy(v13, 1);
  if ( IsExclusiveSelection < 0 )
  {
LABEL_15:
    v9 = WPP_GLOBAL_Control;
LABEL_16:
    if ( v9 != (CPublishedItemsService *)&WPP_GLOBAL_Control && (*((_BYTE *)v9 + 28) & 2) != 0 )
      WPP_SF_d(*((_QWORD *)v9 + 2), 0x2Fu, (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, a2);
  }
  return (unsigned int)IsExclusiveSelection;
}
