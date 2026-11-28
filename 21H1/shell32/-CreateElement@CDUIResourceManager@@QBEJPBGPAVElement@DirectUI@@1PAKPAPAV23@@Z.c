/*
 * XREFs of ?CreateElement@CDUIResourceManager@@QBEJPBGPAVElement@DirectUI@@1PAKPAPAV23@@Z @ 0x69CB27CA
 * Callers:
 *     ?Create@OperationTileHost@@SGJPAUHWND__@@_NIPAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x69B1CA65 (-Create@OperationTileHost@@SGJPAUHWND__@@_NIPAVElement@DirectUI@@PAKPAPAV34@@Z.c)
 *     ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x69B1DBAF (-InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OP.c)
 *     ?_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConflictInterrupt@@PAUIOperationDataReader@@PBVOperationTileHeader@@@Z @ 0x69B263C4 (-_Initialize@ConflictInterruptElement@@AAEJABVCDUIResourceManager@@_KW4OPERATION_TYPE@@PAUIConfl.c)
 *     ?s_CreateInstance@ConfirmationInterruptElement@@SGJABVCDUIResourceManager@@PAUIConfirmationInterrupt@@PAVElement@DirectUI@@PAKPAPAV45@@Z @ 0x69B2D125 (-s_CreateInstance@ConfirmationInterruptElement@@SGJABVCDUIResourceManager@@PAUIConfirmationInter.c)
 *     ?s_CreateInstance@ConflictItemTile@@SGJABVCDUIResourceManager@@PAUIConflictInterrupt@@PAUIOperationDataReader@@W4OPERATION_TYPE@@W4RESOLUTION_TYPE@@PAVCollectedConflictTelemetry@@PAVElement@DirectUI@@PAKPAPAV89@@Z @ 0x69B2D1FE (-s_CreateInstance@ConflictItemTile@@SGJABVCDUIResourceManager@@PAUIConflictInterrupt@@PAUIOperat.c)
 *     ?s_CreateInstance@OperationTileElement@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x69B2D294 (-s_CreateInstance@OperationTileElement@@SGJABVCDUIResourceManager@@PAVElement@DirectUI@@PAKPAPAV.c)
 *     ?Initialize@OperationTileHeader@@QAEJIPAVElement@DirectUI@@PAK@Z @ 0x69C2E0B8 (-Initialize@OperationTileHeader@@QAEJIPAVElement@DirectUI@@PAK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CDUIResourceManager::CreateElement(
        CDUIResourceManager *this,
        const unsigned __int16 *a2,
        struct DirectUI::Element *a3,
        struct DirectUI::Element *a4,
        unsigned int *a5,
        struct DirectUI::Element **a6)
{
  DirectUI::DUIXmlParser **Value; // eax
  DirectUI::DUIXmlParser *v7; // ecx

  *a6 = 0;
  if ( a5 )
    *a5 = 0;
  if ( dword_69D41EA4 == -1 || (Value = (DirectUI::DUIXmlParser **)TlsGetValue(dword_69D41EA4)) == 0 )
    v7 = 0;
  else
    v7 = *Value;
  if ( v7 )
    return DirectUI::DUIXmlParser::CreateElement(v7, a2, a3, 0, a5, a6);
  else
    return -2147467259;
}
