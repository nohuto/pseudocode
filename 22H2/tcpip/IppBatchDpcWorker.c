/*
 * XREFs of IppBatchDpcWorker @ 0x1C016A030
 * Callers:
 *     <none>
 * Callees:
 *     IppBatchDpcRecvWorker @ 0x1C0169F2C (IppBatchDpcRecvWorker.c)
 *     IppBatchDpcSendWorker @ 0x1C0169F70 (IppBatchDpcSendWorker.c)
 */

void __fastcall IppBatchDpcWorker(
        struct _KDPC *Dpc,
        _BYTE *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  IppBatchDpcSendWorker((__int64)DeferredContext, (__int64)DeferredContext, (__int16)SystemArgument1);
  IppBatchDpcRecvWorker((__int64)DeferredContext);
  *DeferredContext = 0;
}
