/*
 * XREFs of ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x180321F94
 * Callers:
 *     ?InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4OPERATION_TYPE@@PEAUIConflictInterrupt@@PEAUIOperationDataReader@@PEBVOperationTileHeader@@W4OPERATION_INTERRUPT_FLAGS@@@Z @ 0x180325DD8 (-InitializeWithCustomCommandsForEdp@ConflictInterruptElement@@AEAAJAEBVCDUIResourceManager@@_KW4.c)
 *     ?OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180327630 (-OnEvent@OperationTileArea@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z @ 0x180331F74 (-_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z.c)
 *     ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180334E08 (-_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z.c)
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18048A760 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualConflictsDialogHWNDElement@@PEAVElement@3@PEAK@Z @ 0x18048E5E0 (-_Initialize@IndividualConflictTileElement@@AEAAJPEAVDUIXmlParser@DirectUI@@KK_NPEAVIndividualCo.c)
 *     ?_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z @ 0x18048F8EC (-_OnInitDialog@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall element_cast<CheckboxElement>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rax

  v1 = 0LL;
  if ( a1 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
           v3,
           CheckboxElement::s_pClassInfo) )
    {
      return a1;
    }
  }
  return v1;
}
