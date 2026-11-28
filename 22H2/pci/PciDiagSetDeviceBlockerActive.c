/*
 * XREFs of PciDiagSetDeviceBlockerActive @ 0x1C0003C78
 * Callers:
 *     PciPowerUpDevice @ 0x1C0002344 (PciPowerUpDevice.c)
 *     PciPowerDownDevice @ 0x1C0003D98 (PciPowerDownDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0012050 (_guard_dispatch_icall_nop.c)
 *     SleepstudyHelperBlockerActiveReference @ 0x1C00274B0 (SleepstudyHelperBlockerActiveReference.c)
 */

void __fastcall PciDiagSetDeviceBlockerActive(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // bp

  v2 = (KSPIN_LOCK *)(a1 + 1840);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1840));
  if ( *(_QWORD *)(a1 + 1856) && *(_BYTE *)(a1 + 1848) != a2 )
  {
    if ( a2 )
    {
      SleepstudyHelperBlockerActiveReference();
    }
    else if ( qword_1C0034AB8 )
    {
      qword_1C0034AB8();
    }
  }
  *(_BYTE *)(a1 + 1848) = a2;
  KeReleaseSpinLock(v2, v5);
}
