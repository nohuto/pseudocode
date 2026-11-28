/*
 * XREFs of IPSecCreateLockSa @ 0x1C023D434
 * Callers:
 *     IPSecCreateSa @ 0x1C0181B44 (IPSecCreateSa.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecCreateLockSa(__int64 a1)
{
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 496));
}
