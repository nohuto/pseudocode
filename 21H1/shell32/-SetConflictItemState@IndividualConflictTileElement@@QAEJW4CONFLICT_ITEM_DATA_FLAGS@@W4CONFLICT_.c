/*
 * XREFs of ?SetConflictItemState@IndividualConflictTileElement@@QAEJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C3265D
 * Callers:
 *     ElementWalkChildren__lambda_e031f549c0baa71d2bd818a1a56b1a0f___ @ 0x69C2FBD6 (ElementWalkChildren__lambda_e031f549c0baa71d2bd818a1a56b1a0f___.c)
 *     ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C32702 (-SetConflictItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_I.c)
 * Callees:
 *     _WPP_SF_Dd@24 @ 0x69A3556C (_WPP_SF_Dd@24.c)
 */

int __thiscall IndividualConflictTileElement::SetConflictItemState(int this, int a2, int a3)
{
  DirectUI::Element *v4; // ecx
  int v5; // edi
  DirectUI::Element *v6; // esi

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Dd(
      24,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5),
      *(_DWORD *)(this + 180),
      a2);
  if ( a2 == 1 )
    v4 = *(DirectUI::Element **)(this + 136);
  else
    v4 = *(DirectUI::Element **)(this + 140);
  v5 = DirectUI::Element::SetSelected(v4, a3 == 2);
  if ( v5 >= 0 && *(_BYTE *)(this + 184) && a3 == 2 )
  {
    if ( a2 == 1 )
      v6 = *(DirectUI::Element **)(this + 140);
    else
      v6 = *(DirectUI::Element **)(this + 136);
    if ( (unsigned __int8)DirectUI::Element::GetSelected(v6) )
      return DirectUI::Element::SetSelected(v6, 0);
  }
  return v5;
}
