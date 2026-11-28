/*
 * XREFs of NtfsAllocateEresourcePriv @ 0x1C0001CE0
 * Callers:
 *     NtfsAddPagingIoToFcb @ 0x1C00D2DEC (NtfsAddPagingIoToFcb.c)
 *     TxfCreateTxfFcb @ 0x1C0135FE0 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C0137180 (NtfsCreateScb.c)
 * Callees:
 *     <none>
 */

struct _ERESOURCE *NtfsAllocateEresourcePriv()
{
  KIRQL v0; // al
  int v1; // edx
  struct _ERESOURCE *PoolWithTag; // rbx

  v0 = KeAcquireQueuedSpinLock(0xCuLL);
  v1 = dword_1C0094BD8;
  if ( dword_1C0094BD8 )
  {
    --dword_1C0094BD8;
    PoolWithTag = (struct _ERESOURCE *)*((_QWORD *)qword_1C0094BE8 + (unsigned int)(v1 - 1));
    KeReleaseQueuedSpinLock(0xCuLL, v0);
  }
  else
  {
    KeReleaseQueuedSpinLock(0xCuLL, v0);
    PoolWithTag = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x68uLL, 0x7266744Eu);
    ExInitializeResourceLite(PoolWithTag);
    ++dword_1C0094BE0;
  }
  return PoolWithTag;
}
