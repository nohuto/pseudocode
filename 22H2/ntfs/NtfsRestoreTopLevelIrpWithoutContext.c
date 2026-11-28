/*
 * XREFs of NtfsRestoreTopLevelIrpWithoutContext @ 0x1C004EC64
 * Callers:
 *     NtfsFsdRead @ 0x1C0009070 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C001AF30 (NtfsFsdWrite.c)
 * Callees:
 *     <none>
 */

void NtfsRestoreTopLevelIrpWithoutContext()
{
  PIRP TopLevelIrp; // rax

  TopLevelIrp = IoGetTopLevelIrp();
  *((_BYTE *)TopLevelIrp + 2) = 0;
  *((_DWORD *)TopLevelIrp + 1) = 0;
  *((_QWORD *)TopLevelIrp + 4) = 0LL;
  IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
}
