/*
 * XREFs of LwDpcWorker @ 0x1C012AAD0
 * Callers:
 *     <none>
 * Callees:
 *     LwWorker @ 0x1C012AE04 (LwWorker.c)
 */

void __fastcall LwDpcWorker(struct _KDPC *Dpc, PVOID DeferredContext, PVOID SystemArgument1, PVOID SystemArgument2)
{
  LwWorker(DeferredContext);
}
