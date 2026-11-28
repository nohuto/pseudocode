/*
 * XREFs of NtfsAllocateEresourcePriv @ 0x1C00168FC
 * Callers:
 *     TxfCreateTxfFcb @ 0x1C0125E10 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C0126FB0 (NtfsCreateScb.c)
 *     NtfsAddPagingIoToFcb @ 0x1C0135990 (NtfsAddPagingIoToFcb.c)
 * Callees:
 *     <none>
 */

struct _ERESOURCE *NtfsAllocateEresourcePriv()
{
  KIRQL v0; // al
  int v1; // edx
  struct _ERESOURCE *PoolWithTag; // rbx

  v0 = KeAcquireQueuedSpinLock(0xCuLL);
  v1 = dword_1C00971D8;
  if ( dword_1C00971D8 )
  {
    --dword_1C00971D8;
    PoolWithTag = (struct _ERESOURCE *)*((_QWORD *)qword_1C00971E8 + (unsigned int)(v1 - 1));
    KeReleaseQueuedSpinLock(0xCuLL, v0);
  }
  else
  {
    KeReleaseQueuedSpinLock(0xCuLL, v0);
    PoolWithTag = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x68uLL, 0x7266744Eu);
    ExInitializeResourceLite(PoolWithTag);
    ++dword_1C00971E0;
  }
  return PoolWithTag;
}
