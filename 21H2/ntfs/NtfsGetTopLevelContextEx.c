/*
 * XREFs of NtfsGetTopLevelContextEx @ 0x1C0026B80
 * Callers:
 *     NtfsAcquireFileForCcFlush @ 0x1C0026940 (NtfsAcquireFileForCcFlush.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0159680 (NtfsPrepareMdlWriteA.c)
 *     NtfsMdlReadA @ 0x1C0159820 (NtfsMdlReadA.c)
 * Callees:
 *     <none>
 */

ULONG_PTR __fastcall NtfsGetTopLevelContextEx(bool *a1)
{
  ULONG_PTR TopLevelIrp; // rax
  bool v3; // di
  ULONG_PTR v4; // rbx

  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  v3 = 0;
  v4 = TopLevelIrp;
  if ( TopLevelIrp && (TopLevelIrp & 3) == 0 && IoWithinStackLimits(TopLevelIrp, 0x28uLL) )
    v3 = *(_DWORD *)(v4 + 4) == 1397118030;
  *a1 = v3;
  return v4;
}
