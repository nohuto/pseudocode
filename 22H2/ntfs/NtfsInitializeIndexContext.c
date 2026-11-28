/*
 * XREFs of NtfsInitializeIndexContext @ 0x1C022EFE0
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x1C0051088 (NtfsRepairRecoverOrphanFile.c)
 *     TxfClearDir @ 0x1C00582C0 (TxfClearDir.c)
 * Callees:
 *     memset @ 0x1C0034840 (memset.c)
 */

__int64 __fastcall NtfsInitializeIndexContext(__int64 a1)
{
  __int64 result; // rax

  memset((void *)a1, 0, 0x170uLL);
  *(_QWORD *)(a1 + 96) = a1 + 112;
  result = 3LL;
  *(_WORD *)(a1 + 328) = 3;
  return result;
}
