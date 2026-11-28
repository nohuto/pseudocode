/*
 * XREFs of ?CreateInstance@IndividualConflictsDialogHWNDElement@@SGJW4OPERATION_TYPE@@PAUIShellItem@@1PAUIConflictDialogData@@PAUIConflictInterruptFilter@@PAVCollectedConflictTelemetry@@PAPAVElement@DirectUI@@@Z @ 0x69C309FD
 * Callers:
 *     ?ShowDialog@IndividualConflictsDialogHWNDElement@@SG?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PAUHWND__@@W4OPERATION_TYPE@@PAUIShellItem@@2PAUIConflictDialogData@@PAUIConflictInterruptFilter@@PAVCollectedConflictTelemetry@@@Z @ 0x69C333FA (-ShowDialog@IndividualConflictsDialogHWNDElement@@SG-AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PAUHW.c)
 * Callees:
 *     ??0IndividualConflictsDialogHWNDElement@@QAE@XZ @ 0x69C2FE4C (--0IndividualConflictsDialogHWNDElement@@QAE@XZ.c)
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AAEJW4OPERATION_TYPE@@PAUIShellItem@@1PAUIConflictDialogData@@PAUIConflictInterruptFilter@@PAVCollectedConflictTelemetry@@@Z @ 0x69C3472D (-_Initialize@IndividualConflictsDialogHWNDElement@@AAEJW4OPERATION_TYPE@@PAUIShellItem@@1PAUICon.c)
 */

int __fastcall IndividualConflictsDialogHWNDElement::CreateInstance(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        DirectUI::Element **a7)
{
  HANDLE ProcessHeap; // eax
  IndividualConflictsDialogHWNDElement *v9; // eax
  DirectUI::Element *v10; // esi
  int v11; // edi
  SIZE_T v13; // [esp-4h] [ebp-14h]

  LODWORD(v13) = 424;
  *a7 = 0;
  ProcessHeap = GetProcessHeap();
  v9 = (IndividualConflictsDialogHWNDElement *)HeapAlloc(ProcessHeap, 8u, v13);
  v10 = v9;
  if ( !v9 )
    return -2147024882;
  IndividualConflictsDialogHWNDElement::IndividualConflictsDialogHWNDElement(v9);
  v11 = IndividualConflictsDialogHWNDElement::_Initialize(v10, a1, a2, a3, a4, a5, a6);
  if ( v11 < 0 )
  {
    DirectUI::Element::Destroy(v10, 1);
    v10 = 0;
  }
  *a7 = v10;
  return v11;
}
