/*
 * XREFs of PciNpemControlRestore @ 0x1C00260B8
 * Callers:
 *     ExpressRestorePortRegisters @ 0x1C001013C (ExpressRestorePortRegisters.c)
 *     ExpressCompatibilityRestorePortRegisters @ 0x1C001EB30 (ExpressCompatibilityRestorePortRegisters.c)
 * Callees:
 *     PciNpemControlReadModifyWriteSync @ 0x1C0025E80 (PciNpemControlReadModifyWriteSync.c)
 */

__int64 __fastcall PciNpemControlRestore(__int64 a1)
{
  unsigned int v2; // ebx
  KIRQL v3; // bp

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  if ( *(_DWORD *)(a1 + 32) )
    v2 = PciNpemControlReadModifyWriteSync(a1, 1, 1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v3);
  return v2;
}
