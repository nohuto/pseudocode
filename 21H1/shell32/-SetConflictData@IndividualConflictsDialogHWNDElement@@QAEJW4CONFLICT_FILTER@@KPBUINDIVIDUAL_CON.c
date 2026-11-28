/*
 * XREFs of ?SetConflictData@IndividualConflictsDialogHWNDElement@@QAEJW4CONFLICT_FILTER@@KPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@2@Z @ 0x69C32311
 * Callers:
 *     _lambda_633088941c0ca08a8ec11074b8f0cfa1_::operator() @ 0x6999DF2B (_lambda_633088941c0ca08a8ec11074b8f0cfa1_--operator().c)
 * Callees:
 *     ?SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellItem@@1PAVValue@DirectUI@@@Z @ 0x69C32D63 (-SetTileContent@IndividualConflictTileElement@@QAEJPBUINDIVIDUAL_CONFLICT_FAST_DATA@@PAUIShellIt.c)
 *     ?UnMap@CMappingData@@QBEJKPAK@Z @ 0x69C336E4 (-UnMap@CMappingData@@QBEJKPAK@Z.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileElement@@K@Z @ 0x69C34311 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AAEPAVIndividualConflictTileEleme.c)
 *     _WPP_SF_DDD@28 @ 0x69C36C32 (_WPP_SF_DDD@28_ea_69C36C32.c)
 *     _WPP_SF_DDd@28 @ 0x69C36C9F (_WPP_SF_DDd@28_ea_69C36C9F.c)
 *     _WPP_SF_DDs@28 @ 0x69C36CD4 (_WPP_SF_DDs@28.c)
 */

int __thiscall IndividualConflictsDialogHWNDElement::SetConflictData(
        int this,
        int a2,
        unsigned int a3,
        struct INDIVIDUAL_CONFLICT_FAST_DATA *a4,
        struct IShellItem *a5,
        struct IShellItem *a6)
{
  int v7; // edi
  int v8; // ebx
  IndividualConflictTileElement *ConflictTileElement; // edi
  const char *v10; // eax
  unsigned int v12; // [esp+Ch] [ebp-4h] BYREF

  v7 = *(_DWORD *)(this + 312);
  if ( a2 == v7 && *(_BYTE *)(this + 316) )
  {
    v8 = CMappingData::UnMap((CMappingData *)(this + 36 * a2 + 352), a3, &v12);
    if ( v8 )
    {
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_DDd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), a3, v7, v8);
    }
    else
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                              (IndividualConflictsDialogHWNDElement *)this,
                              v12);
      v8 = ConflictTileElement == 0;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v10 = "yes";
        if ( !ConflictTileElement )
          v10 = "no";
        WPP_SF_DDs(
          *((_DWORD *)WPP_GLOBAL_Control + 4),
          *((_DWORD *)WPP_GLOBAL_Control + 5),
          v12,
          *(_DWORD *)(this + 312),
          v10);
      }
      if ( ConflictTileElement )
        return IndividualConflictTileElement::SetTileContent(
                 ConflictTileElement,
                 a4,
                 a5,
                 a6,
                 *(struct DirectUI::Value **)(this + 320));
    }
  }
  else
  {
    v8 = 1;
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_DDD(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), a3, v7, a2);
  }
  return v8;
}
