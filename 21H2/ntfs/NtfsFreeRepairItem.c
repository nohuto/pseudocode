/*
 * XREFs of NtfsFreeRepairItem @ 0x1C0051020
 * Callers:
 *     NtfsCleanupIrpContext @ 0x1C000E700 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C0010098 (NtfsProcessException.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050A90 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPostRepairRequest @ 0x1C0051B4C (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C0052130 (NtfsProcessRepairQueue.c)
 * Callees:
 *     NtfsUninitializeCorruptionReference @ 0x1C02073B8 (NtfsUninitializeCorruptionReference.c)
 */

void __fastcall NtfsFreeRepairItem(_QWORD *P)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)P[18];
  if ( v2 )
    ObfDereferenceObject(v2);
  v3 = (void *)P[21];
  if ( v3 )
    ExFreePoolWithTag(v3, 0);
  NtfsUninitializeCorruptionReference(P + 12);
  ExFreePoolWithTag(P, 0);
  _InterlockedIncrement((_DWORD *)&xmmword_1C00967E0 + 1);
}
