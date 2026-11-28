/*
 * XREFs of ?SetConflictItemState@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C32702
 * Callers:
 *     _lambda_633088941c0ca08a8ec11074b8f0cfa1_::operator() @ 0x6999DF2B (_lambda_633088941c0ca08a8ec11074b8f0cfa1_--operator().c)
 * Callees:
 *     ?SetConflictItemState@IndividualConflictTileElement@@QAEJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_CHECKBOX_STATE@@@Z @ 0x69C3265D (-SetConflictItemState@IndividualConflictTileElement@@QAEJW4CONFLICT_ITEM_DATA_FLAGS@@W4CONFLICT_.c)
 *     ?UnMap@CMappingData@@QBEJKPAK@Z @ 0x69C336E4 (-UnMap@CMappingData@@QBEJKPAK@Z.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileElement@@K@Z @ 0x69C34311 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileEleme.c)
 *     _WPP_SF_DDDd@32 @ 0x69C36C66 (_WPP_SF_DDDd@32.c)
 *     _WPP_SF_DDs@28 @ 0x69C36CD4 (_WPP_SF_DDs@28.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::SetConflictItemState(
        int this,
        int a2,
        unsigned int a3,
        int a4,
        int a5)
{
  int v6; // edi
  int v7; // ebx
  struct IndividualConflictTileElement *ConflictTileElement; // esi
  const char *v9; // eax
  unsigned int v11; // [esp+Ch] [ebp-4h] BYREF

  v6 = *(_DWORD *)(this + 312);
  if ( a2 == v6 && *(_BYTE *)(this + 316) )
  {
    v7 = CMappingData::UnMap((CMappingData *)(this + 36 * a2 + 352), a3, &v11);
    if ( v7 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_DDDd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), a3, a4, v6, v7);
    }
    else
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                              (IndividualConflictsDialogHWNDElement *)this,
                              v11);
      v7 = ConflictTileElement == 0;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v9 = "yes";
        if ( !ConflictTileElement )
          v9 = "no";
        WPP_SF_DDs(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v11, a4, v9);
      }
      if ( ConflictTileElement )
        return IndividualConflictTileElement::SetConflictItemState((int)ConflictTileElement, a4, a5);
    }
  }
  else
  {
    v7 = 1;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_DDDd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), a3, a4, v6, a2);
  }
  return v7;
}
