/*
 * XREFs of ?SetConflictItemThumbnail@IndividualConflictTileElement@@QEAAJW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x18048C0A0
 * Callers:
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x18048C138 (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 * Callees:
 *     WPP_SF_Dd @ 0x1801FAD88 (WPP_SF_Dd.c)
 */

int __fastcall IndividualConflictTileElement::SetConflictItemThumbnail(__int64 a1, int a2, struct DirectUI::Value *a3)
{
  DirectUI::Element *v6; // rcx

  if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_Dd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x19u,
      (__int64)&WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *(_DWORD *)(a1 + 296));
  }
  if ( a2 == 1 )
    v6 = *(DirectUI::Element **)(a1 + 280);
  else
    v6 = *(DirectUI::Element **)(a1 + 288);
  return DirectUI::Element::SetValue(
           v6,
           (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp,
           1,
           a3);
}
