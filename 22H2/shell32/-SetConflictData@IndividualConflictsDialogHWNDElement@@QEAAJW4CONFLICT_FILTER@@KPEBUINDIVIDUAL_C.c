/*
 * XREFs of ?SetConflictData@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@2@Z @ 0x18048B824
 * Callers:
 *     _lambda_9a59af4297a7dc95661e0c9e65ab4802_::operator() @ 0x1804887B0 (_lambda_9a59af4297a7dc95661e0c9e65ab4802_--operator().c)
 * Callees:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x18048C690 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 *     ?UnMap@CMappingData@@QEBAJKPEAK@Z @ 0x18048D31C (-UnMap@CMappingData@@QEBAJKPEAK@Z.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x18048E340 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     WPP_SF_DDD @ 0x1804919FC (WPP_SF_DDD_ea_1804919FC.c)
 *     WPP_SF_DDd @ 0x180491B0C (WPP_SF_DDd_ea_180491B0C.c)
 *     WPP_SF_DDs @ 0x180491B90 (WPP_SF_DDs.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::SetConflictData(
        __int64 a1,
        int a2,
        unsigned int a3,
        const struct INDIVIDUAL_CONFLICT_FAST_DATA *a4,
        struct IShellItem *a5,
        struct IShellItem *a6)
{
  int v6; // r10d
  __int64 v9; // rdx
  unsigned int v10; // ebx
  __int64 v11; // r8
  int v12; // r10d
  unsigned int v13; // r11d
  IndividualConflictTileElement *ConflictTileElement; // rsi
  const char *v15; // rax
  unsigned int v17; // [rsp+48h] [rbp+10h] BYREF

  v6 = *(_DWORD *)(a1 + 504);
  if ( a2 == v6 && *(_BYTE *)(a1 + 508) )
  {
    v10 = CMappingData::UnMap((CMappingData *)(56LL * a2 + a1 + 576), a3, &v17);
    if ( v10 )
    {
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        WPP_SF_DDd(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, v11, v13, v12, v10);
      }
    }
    else
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(
                              (IndividualConflictsDialogHWNDElement *)a1,
                              v17);
      v10 = ConflictTileElement == 0LL;
      if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      {
        v15 = "yes";
        if ( !ConflictTileElement )
          v15 = "no";
        WPP_SF_DDs(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          28,
          (_DWORD)WPP_GLOBAL_Control,
          v17,
          *(_DWORD *)(a1 + 504),
          (__int64)v15);
      }
      if ( ConflictTileElement )
        return (unsigned int)IndividualConflictTileElement::SetTileContent(
                               ConflictTileElement,
                               a4,
                               a5,
                               a6,
                               *(struct DirectUI::Value **)(a1 + 512));
    }
  }
  else
  {
    v10 = 1;
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_DDD(*((_QWORD *)WPP_GLOBAL_Control + 2), 30LL, a2, a3, v6, a2);
    }
  }
  return v10;
}
