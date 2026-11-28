/*
 * XREFs of IPSecSATrafficHashCalculationCallback @ 0x1C0248730
 * Callers:
 *     <none>
 * Callees:
 *     IPSecSATrafficHashCalculationCallbackV4 @ 0x1C0251C58 (IPSecSATrafficHashCalculationCallbackV4.c)
 *     IPSecSATrafficHashCalculationCallbackV6 @ 0x1C025208C (IPSecSATrafficHashCalculationCallbackV6.c)
 */

__int64 __fastcall IPSecSATrafficHashCalculationCallback(_DWORD *a1)
{
  if ( *a1 == 4 )
    return IPSecSATrafficHashCalculationCallbackV4();
  else
    return IPSecSATrafficHashCalculationCallbackV6();
}
