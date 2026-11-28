/*
 * XREFs of ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YGX_NPAVElement@DirectUI@@@Z @ 0x69C2038C
 * Callers:
 *     ?Create@OperationTileHost@@SGJPAUHWND__@@_NIPAVElement@DirectUI@@PAKPAPAV34@@Z @ 0x69B1CA65 (-Create@OperationTileHost@@SGJPAUHWND__@@_NIPAVElement@DirectUI@@PAKPAPAV34@@Z.c)
 *     ?OnEvent@OperationTileArea@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1ECB0 (-OnEvent@OperationTileArea@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@OperationTileHost@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1EF00 (-OnEvent@OperationTileHost@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_CompleteSwitchMode@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z @ 0x69B2314D (-_CompleteSwitchMode@COperationStatusTile@@AAEXPAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnima.c)
 *     ?_OnPageUpDown@OperationTileArea@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x69B27ACA (-_OnPageUpDown@OperationTileArea@@AAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_ProcessRoutedEvent@COperationStatusTile@@AAE_NPAVElement@DirectUI@@PBUEvent@3@@Z @ 0x69B28EA1 (-_ProcessRoutedEvent@COperationStatusTile@@AAE_NPAVElement@DirectUI@@PBUEvent@3@@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z @ 0x69B29C8A (-_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z.c)
 *     ?_SetDetailsButtonState@COperationStatusService@@AAEXXZ @ 0x69B29FE2 (-_SetDetailsButtonState@COperationStatusService@@AAEXXZ.c)
 *     ?_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AAEXXZ @ 0x69B2A1E7 (-_SetFocusOnPauseOrCancelButton@COperationStatusTile@@AAEXXZ.c)
 *     ?_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AAEJPAVElement@DirectUI@@@Z @ 0x69C214BC (-_ShowAnimationElementAndSetFocus@CTileAnimationManager@CopyTileAnimationUtils@@AAEJPAVElement@D.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?NotifyTileReceivingFocus@@YGXPAVElement@DirectUI@@@Z @ 0x69B1E32E (-NotifyTileReceivingFocus@@YGXPAVElement@DirectUI@@@Z.c)
 */

void __fastcall CopyTileAnimationUtils::ExecuteSetKeyFocus(char a1, struct DirectUI::Element *a2)
{
  if ( a1 )
    NotifyTileReceivingFocus(a2);
  (*(void (__thiscall **)(struct DirectUI::Element *))(*(_DWORD *)a2 + 84))(a2);
}
