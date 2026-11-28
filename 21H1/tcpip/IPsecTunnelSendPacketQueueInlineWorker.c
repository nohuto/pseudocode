/*
 * XREFs of IPsecTunnelSendPacketQueueInlineWorker @ 0x1C0186190
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1C0072650 (NetioExpandKernelStackAndCallout.c)
 */

NTSTATUS __fastcall IPsecTunnelSendPacketQueueInlineWorker(__int64 a1, void *a2, __int64 a3, __int64 a4)
{
  return NetioExpandKernelStackAndCallout(
           gTunnelStackBlock,
           (PEXPAND_STACK_CALLOUT)IPSecNlSendTunnelDatagramBatched,
           a2,
           a4,
           HIDWORD(KeGetPcr()[1].LockArray),
           KeGetCurrentIrql());
}
