/*
 * XREFs of TcpSignalUrgentTcbDelivery @ 0x1C010AA6C
 * Callers:
 *     TcpTcbCarefulDatagram @ 0x1C001AB90 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C009C540 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpSignalUrgentTcbDelivery(PKSPIN_LOCK SpinLock)
{
  void (__fastcall **v2)(KSPIN_LOCK, __int128 *); // rax
  KSPIN_LOCK v3; // rcx
  __int128 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  v2 = (void (__fastcall **)(KSPIN_LOCK, __int128 *))SpinLock[11];
  v3 = SpinLock[12];
  LODWORD(v4) = 1073741840;
  (*v2)(v3, &v4);
  KeAcquireSpinLockAtDpcLevel(SpinLock);
}
