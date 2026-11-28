/*
 * XREFs of PciFpbPdoClearFpbMemoryDecodes @ 0x1C00651E8
 * Callers:
 *     PciDevice_Stop @ 0x1C00624C0 (PciDevice_Stop.c)
 * Callees:
 *     PciFpbPdoCommitResourceDescriptor @ 0x1C001F3F0 (PciFpbPdoCommitResourceDescriptor.c)
 *     PciFpbDestroyMemoryRangeList @ 0x1C0066E94 (PciFpbDestroyMemoryRangeList.c)
 */

__int64 __fastcall PciFpbPdoClearFpbMemoryDecodes(ULONG_PTR *a1)
{
  PciFpbDestroyMemoryRangeList(a1 + 16);
  PciFpbDestroyMemoryRangeList(a1 + 23);
  PciFpbPdoCommitResourceDescriptor(a1, 2, 1);
  return PciFpbPdoCommitResourceDescriptor(a1, 3, 1);
}
