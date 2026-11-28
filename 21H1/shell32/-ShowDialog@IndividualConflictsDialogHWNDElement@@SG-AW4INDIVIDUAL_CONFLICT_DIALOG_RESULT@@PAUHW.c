/*
 * XREFs of ?ShowDialog@IndividualConflictsDialogHWNDElement@@SG?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PAUHWND__@@W4OPERATION_TYPE@@PAUIShellItem@@2PAUIConflictDialogData@@PAUIConflictInterruptFilter@@PAVCollectedConflictTelemetry@@@Z @ 0x69C333FA
 * Callers:
 *     ?ShowIndividualConflictsDialog@@YG?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PAUHWND__@@W4OPERATION_TYPE@@PAUIShellItem@@2PAUIConflictInterrupt@@PAVCollectedConflictTelemetry@@PAPAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z @ 0x69C334F1 (-ShowIndividualConflictsDialog@@YG-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PAUHWND__@@W4OPERATION_.c)
 * Callees:
 *     _WPP_SF_@16 @ 0x69A3552A (_WPP_SF_@16.c)
 *     _WPP_SF_d@20 @ 0x69A35548 (_WPP_SF_d@20.c)
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SGJW4OPERATION_TYPE@@PAUIShellItem@@1PAUIConflictDialogData@@PAUIConflictInterruptFilter@@PAVCollectedConflictTelemetry@@PAPAVElement@DirectUI@@@Z @ 0x69C309FD (-CreateInstance@IndividualConflictsDialogHWNDElement@@SGJW4OPERATION_TYPE@@PAUIShellItem@@1PAUIC.c)
 *     ?Register@?$ClassInfo@VIndividualConflictTileElement@@VElement@DirectUI@@V?$StandardCreator@VIndividualConflictTileElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x69C31AC8 (-Register@-$ClassInfo@VIndividualConflictTileElement@@VElement@DirectUI@@V-$StandardCreator@VInd.c)
 *     ?Register@?$ClassInfo@VIndividualConflictsDialogHWNDElement@@VHWNDElement@DirectUI@@V?$StandardCreator@VIndividualConflictsDialogHWNDElement@@@3@@DirectUI@@CGJPAUHINSTANCE__@@PBGPBQBUPropertyInfo@2@I_N@Z @ 0x69C31BA4 (-Register@-$ClassInfo@VIndividualConflictsDialogHWNDElement@@VHWNDElement@DirectUI@@V-$StandardC.c)
 *     _SHFusionDialogBoxParam@20 @ 0x69CEE02F (_SHFusionDialogBoxParam@20.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::ShowDialog(
        void *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  _UNKNOWN **v8; // eax
  int v9; // ebx
  int v10; // esi
  int v11; // eax
  int v12; // eax
  int v14; // [esp-Ch] [ebp-24h]
  int v15; // [esp-Ch] [ebp-24h]
  int v16; // [esp-8h] [ebp-20h]
  int v17; // [esp-8h] [ebp-20h]
  int v18; // [esp-4h] [ebp-1Ch]
  int v19; // [esp-4h] [ebp-1Ch]
  DPI_AWARENESS_CONTEXT dpiContext; // [esp+Ch] [ebp-Ch]
  DirectUI::Element *v22; // [esp+14h] [ebp-4h] BYREF

  v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(
      26,
      (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids,
      *((_DWORD *)WPP_GLOBAL_Control + 4),
      *((_DWORD *)WPP_GLOBAL_Control + 5));
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v9 = 0;
  if ( a2 != 1 && a2 != 2 && a2 != 8 && a2 != 7 )
  {
    LOBYTE(v10) = 87;
LABEL_15:
    if ( v8 != &WPP_GLOBAL_Control && ((_BYTE)v8[7] & 2) != 0 )
      WPP_SF_d(27, (int)WPP_9954b63f79f03dbefdd005ae1693b875_Traceguids, (int)v8[4], (int)v8[5], v10);
    return v9;
  }
  v11 = DirectUI::ClassInfo<IndividualConflictTileElement,DirectUI::Element,DirectUI::StandardCreator<IndividualConflictTileElement>>::Register(
          a1,
          v14,
          v16,
          v18);
  LOBYTE(v10) = v11;
  if ( v11 < 0 )
    goto LABEL_14;
  v12 = DirectUI::ClassInfo<IndividualConflictsDialogHWNDElement,DirectUI::HWNDElement,DirectUI::StandardCreator<IndividualConflictsDialogHWNDElement>>::Register(
          v15,
          v17,
          v19);
  LOBYTE(v10) = v12;
  if ( v12 < 0 )
    goto LABEL_14;
  dpiContext = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFE);
  v10 = IndividualConflictsDialogHWNDElement::CreateInstance(a2, a3, a4, a5, a6, a7, &v22);
  if ( v10 >= 0 )
    v9 = SHFusionDialogBoxParam(g_hinst, 16926, a1, IndividualConflictsDialogHWNDElement::s_DialogProc, v22);
  SetThreadDpiAwarenessContext(dpiContext);
  if ( v10 < 0 )
  {
LABEL_14:
    v8 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_15;
  }
  return v9;
}
