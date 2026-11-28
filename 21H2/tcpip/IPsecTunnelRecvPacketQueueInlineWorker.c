/*
 * XREFs of IPsecTunnelRecvPacketQueueInlineWorker @ 0x1C01861F0
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1C00793F0 (NetioExpandKernelStackAndCallout.c)
 */

NTSTATUS __fastcall IPsecTunnelRecvPacketQueueInlineWorker(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  return NetioExpandKernelStackAndCallout(
           gTunnelStackBlock,
           (PEXPAND_STACK_CALLOUT)IPSecRecvTunnelDatagramBatched,
           a2,
           a4,
           HIDWORD(KeGetPcr()[1].LockArray),
           KeGetCurrentIrql());
}
