/*
 * XREFs of NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x1C002DCF0
 * Callers:
 *     NtfsSetRepairState @ 0x1C0051794 (NtfsSetRepairState.c)
 *     NtfsInitializeRepairLog @ 0x1C0191288 (NtfsInitializeRepairLog.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(__int64 a1, char a2, char a3)
{
  KIRQL v5; // dl
  int v7; // eax
  unsigned int v8; // ebx

  v5 = 0;
  if ( a2 )
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 5584));
  if ( (*(_DWORD *)(a1 + 5612) & 0x200) != 0 && (dword_1C0094D50 & 0x10000) != 0 && (a3 & 0x40) == 0 )
    v7 = 16;
  else
    v7 = 0;
  v8 = v7 | (*(_DWORD *)(a1 + 5612) >> 1) & 1 | (*(_DWORD *)(a1 + 5612) >> 2) & 2 | (*(_DWORD *)(a1 + 5612) >> 3) & 4 | (*(_DWORD *)(a1 + 5612) >> 5) & 8;
  if ( a2 )
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 5584), v5);
  return v8;
}
