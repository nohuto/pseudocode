/*
 * XREFs of HidpFdoResumeIdleForIo @ 0x1C000FC10
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C0006780 (HidpIrpMajorDeviceControl.c)
 *     HidpAsynchronousCallCompletion @ 0x1C0017250 (HidpAsynchronousCallCompletion.c)
 *     HidpGetDeviceString @ 0x1C001A084 (HidpGetDeviceString.c)
 *     HidpIrpMajorWrite @ 0x1C001D3E4 (HidpIrpMajorWrite.c)
 * Callees:
 *     HidpFdoReleasePoFxPowerReferenceWithTag @ 0x1C0008180 (HidpFdoReleasePoFxPowerReferenceWithTag.c)
 *     HIDSM_AddEvent @ 0x1C000B510 (HIDSM_AddEvent.c)
 *     HidpDbgBreak @ 0x1C0019A64 (HidpDbgBreak.c)
 */

__int64 __fastcall HidpFdoResumeIdleForIo(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  char v5; // di
  KIRQL v6; // al
  int v7; // edx
  KIRQL v8; // r14
  int v9; // edx

  v2 = (KSPIN_LOCK *)(a1 + 384);
  v5 = 0;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 384));
  v7 = *(_DWORD *)(a1 + 1844);
  v8 = v6;
  if ( v7 <= 0 )
  {
    HidpDbgBreak("Invalid InFlightIoCount");
    v7 = *(_DWORD *)(a1 + 1844);
  }
  v9 = v7 - 1;
  *(_DWORD *)(a1 + 1844) = v9;
  if ( !v9 && *(_BYTE *)(a1 + 1724) )
  {
    *(_BYTE *)(a1 + 1724) = 0;
    v5 = 1;
  }
  KeReleaseSpinLock(v2, v8);
  if ( v5 )
    HIDSM_AddEvent((char *)(a1 + 704), 2022);
  return HidpFdoReleasePoFxPowerReferenceWithTag(a1, 8, a2);
}
