/*
 * XREFs of ClearPartialMessageBufferForPartition @ 0x1C01B6C40
 * Callers:
 *     FseWskAcceptEvent @ 0x1C01B5120 (FseWskAcceptEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall ClearPartialMessageBufferForPartition(__int64 a1)
{
  KIRQL v2; // al

  v2 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80));
  *(_DWORD *)(a1 + 1160) = 0;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 80), v2);
}
