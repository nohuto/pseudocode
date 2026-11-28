/*
 * XREFs of ?_FindAncestorElement@@YGPAVElement@DirectUI@@PAV12@PAUIClassInfo@2@@Z @ 0x69CF224D
 * Callers:
 *     ?OnEvent@OperationTileArea@@UAEXPAUEvent@DirectUI@@@Z @ 0x69B1ECB0 (-OnEvent@OperationTileArea@@UAEXPAUEvent@DirectUI@@@Z.c)
 *     ?_MoveFocusToNextTile@COperationStatusTile@@AAEX_N@Z @ 0x69B27424 (-_MoveFocusToNextTile@COperationStatusTile@@AAEX_N@Z.c)
 *     ?_OnPageUpDown@OperationTileArea@@AAEXPAUKeyboardEvent@DirectUI@@@Z @ 0x69B27ACA (-_OnPageUpDown@OperationTileArea@@AAEXPAUKeyboardEvent@DirectUI@@@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z @ 0x69B29C8A (-_SetDefaultKeyFocus@COperationStatusTile@@AAEJ_N@Z.c)
 *     ?_UpdatePreviewThumbnail@CPreviewMetadataInner@@AAEXXZ @ 0x69BECD1F (-_UpdatePreviewThumbnail@CPreviewMetadataInner@@AAEXXZ.c)
 *     ?OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UAEXPAVElement@DirectUI@@0@Z @ 0x69C31870 (-OnKeyFocusMoved@IndividualConflictsDialogHWNDElement@@UAEXPAVElement@DirectUI@@0@Z.c)
 *     ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x69C35729 (-_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AAEXPAUKeyboardNavigateEvent@DirectUI.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

struct DirectUI::Element *__fastcall _FindAncestorElement(DirectUI::Element *a1, int a2)
{
  DirectUI::Element *i; // ebx
  int v3; // edi

  for ( i = a1; i; i = DirectUI::Element::GetParent(i) )
  {
    v3 = (*(int (__thiscall **)(DirectUI::Element *))(*(_DWORD *)i + 140))(i);
    if ( (*(unsigned __int8 (__thiscall **)(int, int))(*(_DWORD *)v3 + 40))(v3, a2) )
      break;
  }
  return i;
}
