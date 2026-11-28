/*
 * XREFs of PciPtmDeviceIsValidConfig @ 0x1C006A660
 * Callers:
 *     PciPtmControlInterface_Disable @ 0x1C006A0F0 (PciPtmControlInterface_Disable.c)
 *     PciPtmControlInterface_Enable @ 0x1C006A2B0 (PciPtmControlInterface_Enable.c)
 *     PciPtmControlInterface_QueryGranularity @ 0x1C006A570 (PciPtmControlInterface_QueryGranularity.c)
 *     PciPtmControlInterface_QueryTimeSource @ 0x1C006A5C0 (PciPtmControlInterface_QueryTimeSource.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciPtmDeviceIsValidConfig(__int64 a1)
{
  if ( !a1 )
    return 3221225485LL;
  if ( *(_DWORD *)a1 == 9 )
    return 3221225659LL;
  if ( *(_DWORD *)a1 || !*(_WORD *)(a1 + 282) )
    return 3221225488LL;
  return (*(_BYTE *)(a1 + 288) & 1) == 0 ? 0xC0000182 : 0;
}
