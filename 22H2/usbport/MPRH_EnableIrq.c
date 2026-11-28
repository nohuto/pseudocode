/*
 * XREFs of MPRH_EnableIrq @ 0x1C000AB48
 * Callers:
 *     MPf_SuspendController @ 0x1C0004544 (MPf_SuspendController.c)
 *     USBPORT_RhIntrEp_Insert_TxqIrp @ 0x1C0009830 (USBPORT_RhIntrEp_Insert_TxqIrp.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C820 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D8B0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPRH_EnableIrq(ULONG_PTR a1, int a2)
{
  KIRQL v4; // r14
  KIRQL v5; // bl

  v4 = 0;
  USBPORT_AssertSig(a1);
  if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    if ( !a2 )
      v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1056));
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4784));
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 1096) + 440LL))(*(_QWORD *)(a1 + 1088));
    *(_DWORD *)(a1 + 1328) |= 0x400u;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4784), v5);
    if ( !a2 )
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1056), v4);
  }
}
