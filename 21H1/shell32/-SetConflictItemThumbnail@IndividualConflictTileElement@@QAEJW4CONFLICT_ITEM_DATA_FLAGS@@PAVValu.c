/*
 * XREFs of ?SetConflictItemThumbnail@IndividualConflictTileElement@@QAEJW4CONFLICT_ITEM_DATA_FLAGS@@PAVValue@DirectUI@@@Z @ 0x69C3294A
 * Callers:
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PAVValue@DirectUI@@@Z @ 0x69C329AA (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLI.c)
 * Callees:
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 */

int __thiscall IndividualConflictTileElement::SetConflictItemThumbnail(
        _DWORD *this,
        int a2,
        struct DirectUI::Value *a3)
{
  DirectUI::Element *v4; // ecx

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      25,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      this[45],
      a2);
  if ( a2 == 1 )
    v4 = (DirectUI::Element *)this[43];
  else
    v4 = (DirectUI::Element *)this[44];
  return DirectUI::Element::SetValue(
           v4,
           (const struct DirectUI::PropertyInfo *(__stdcall *)())DirectUI::Element::ContentProp,
           1,
           a3);
}
