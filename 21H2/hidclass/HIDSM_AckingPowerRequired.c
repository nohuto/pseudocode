/*
 * XREFs of HIDSM_AckingPowerRequired @ 0x1C000C6D0
 * Callers:
 *     <none>
 * Callees:
 *     HidpFdoCompletePoFxPowerRequired @ 0x1C000C6F4 (HidpFdoCompletePoFxPowerRequired.c)
 */

__int64 __fastcall HIDSM_AckingPowerRequired(__int64 a1)
{
  HidpFdoCompletePoFxPowerRequired(*(_QWORD *)(a1 + 960));
  return 2013LL;
}
