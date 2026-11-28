/*
 * XREFs of LfsTerminateLogQuery @ 0x1C017E008
 * Callers:
 *     NtfsIsTransactionCommitted @ 0x1C0035B98 (NtfsIsTransactionCommitted.c)
 *     NtfsAbortTransaction @ 0x1C017E770 (NtfsAbortTransaction.c)
 *     InitializeRestartState @ 0x1C0196894 (InitializeRestartState.c)
 *     AnalysisPass @ 0x1C02411A4 (AnalysisPass.c)
 *     ReadRestartTable @ 0x1C02426FC (ReadRestartTable.c)
 *     RedoPass @ 0x1C0242988 (RedoPass.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C001FBCC (LfsReleaseLch.c)
 *     LfsCleanupLeb @ 0x1C017E0E0 (LfsCleanupLeb.c)
 */

void __fastcall LfsTerminateLogQuery(__int64 a1, _WORD *a2)
{
  __int64 v4; // r8
  unsigned __int16 v5; // dx
  __int16 v6; // r9

  if ( !a1 || *(_WORD *)a1 != 2049 )
    ExRaiseStatus(-1073741790);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
  v4 = *(_QWORD *)(a1 + 24);
  if ( v4 )
  {
    v5 = *(_WORD *)(a1 + 34);
    if ( v5 >= *(_WORD *)(*(_QWORD *)(v4 + 200) + 8LL)
      || (v6 = *(_WORD *)(a1 + 32), v6 != *(_WORD *)(*(unsigned int *)(a1 + 48) + *(_QWORD *)(v4 + 208) + 20LL)) )
    {
      ExRaiseStatus(-1073741790);
    }
    if ( !a2 || *a2 != 2048 || a2[14] != v6 || a2[15] != v5 )
      ExRaiseStatus(-1073741790);
    LfsCleanupLeb(*(_QWORD *)(a1 + 24), a2);
  }
  LfsReleaseLch(a1);
}
