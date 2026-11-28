/*
 * XREFs of HIDSM_AcquiringPowerReference @ 0x1C00204B0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoAcquirePoFxPowerReferenceWithTag @ 0x1C0007EE0 (HidpFdoAcquirePoFxPowerReferenceWithTag.c)
 */

__int64 __fastcall HIDSM_AcquiringPowerReference(__int64 a1)
{
  HidpFdoAcquirePoFxPowerReferenceWithTag(*(_QWORD *)(a1 + 960), 1, 0);
  return 2013LL;
}
