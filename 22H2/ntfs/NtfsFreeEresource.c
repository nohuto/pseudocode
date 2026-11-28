/*
 * XREFs of NtfsFreeEresource @ 0x1C002684C
 * Callers:
 *     NtfsDeleteFcb @ 0x1C01330B0 (NtfsDeleteFcb.c)
 *     TxfCreateTxfFcb @ 0x1C0135FE0 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfFcb @ 0x1C0169E2C (TxfDeleteTxfFcb.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsFreeEresource(struct _ERESOURCE *P)
{
  struct _ERESOURCE *v1; // rbx
  KIRQL v2; // al

  v1 = P;
  if ( dword_1C0094BD8 < (unsigned int)dword_1C0094BDC )
  {
    ExReinitializeResourceLite(P);
    v2 = KeAcquireQueuedSpinLock(0xCuLL);
    if ( dword_1C0094BD8 < (unsigned int)dword_1C0094BDC )
    {
      *((_QWORD *)qword_1C0094BE8 + (unsigned int)dword_1C0094BD8++) = v1;
      KeReleaseQueuedSpinLock(0xCuLL, v2);
      return;
    }
    KeReleaseQueuedSpinLock(0xCuLL, v2);
    P = v1;
  }
  ExDeleteResourceLite(P);
  ExFreePoolWithTag(v1, 0);
}
