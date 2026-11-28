/*
 * XREFs of TcpNotifyDisconnectDelivery @ 0x1C0108BB8
 * Callers:
 *     TcpDeliverLoopbackFinToClient @ 0x1C01080CC (TcpDeliverLoopbackFinToClient.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00A6EB0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpNotifyDisconnectDelivery(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v2; // rax
  KSPIN_LOCK v3; // rcx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  KeReleaseSpinLock(SpinLock, 2u);
  v2 = SpinLock[11];
  v3 = SpinLock[12];
  v4 = 2;
  (*(void (__fastcall **)(KSPIN_LOCK, int *))(v2 + 8))(v3, &v4);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
}
