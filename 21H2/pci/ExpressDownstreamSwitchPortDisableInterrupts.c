/*
 * XREFs of ExpressDownstreamSwitchPortDisableInterrupts @ 0x1C0023D20
 * Callers:
 *     ExpressBridgeDisableInterrupts @ 0x1C001D8A4 (ExpressBridgeDisableInterrupts.c)
 *     ExpressProcessNewDownstreamSwitchPortBridge @ 0x1C0063254 (ExpressProcessNewDownstreamSwitchPortBridge.c)
 * Callees:
 *     PciEnableDisableHotPlugInterrupts @ 0x1C0020CB8 (PciEnableDisableHotPlugInterrupts.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x1C0023608 (ExpressBridgeDisablePcInterrupt.c)
 */

void __fastcall ExpressDownstreamSwitchPortDisableInterrupts(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al
  int v4; // ecx
  KIRQL v5; // si
  int v6; // edx

  v1 = (KSPIN_LOCK *)(a1 + 1760);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1760));
  v4 = *(_DWORD *)(a1 + 1752);
  v5 = v3;
  if ( (v4 & 8) != 0 )
  {
    *(_DWORD *)(a1 + 1752) = v4 & 0xFFFFFFF7;
    ExpressBridgeDisablePcInterrupt(a1);
  }
  if ( *(_BYTE *)(a1 + 1736) )
  {
    v6 = *(_DWORD *)(a1 + 1752);
    *(_DWORD *)(a1 + 1752) = v6 & 0xFFFFFFFD;
    if ( (v6 & 2) != 0 )
    {
      if ( *(_QWORD *)(**(_QWORD **)(a1 + 8) + 408LL) )
        PciEnableDisableHotPlugInterrupts(*(_QWORD *)(a1 + 1744), 0);
    }
  }
  KeReleaseSpinLock(v1, v5);
}
