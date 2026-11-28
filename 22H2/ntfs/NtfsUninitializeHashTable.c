/*
 * XREFs of NtfsUninitializeHashTable @ 0x1C0164748
 * Callers:
 *     NtfsDeleteVcb @ 0x1C0163CE0 (NtfsDeleteVcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsUninitializeHashTable(__int64 a1)
{
  PVOID *v1; // rbx
  PVOID *v2; // rdi

  v1 = (PVOID *)(a1 + 24);
  v2 = (PVOID *)(a1 + 272);
  while ( *v1 )
  {
    ExFreePoolWithTag(*v1, 0);
    *v1 = 0LL;
    if ( v1 == v2 )
      break;
    ++v1;
  }
}
