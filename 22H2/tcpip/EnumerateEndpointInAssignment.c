/*
 * XREFs of EnumerateEndpointInAssignment @ 0x1C00F06CC
 * Callers:
 *     EnumerateAndReferenceEndpointInAssignment @ 0x1C00F0650 (EnumerateAndReferenceEndpointInAssignment.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C0099F14 (QueryPortEndpointLocalAddress.c)
 */

__int64 *__fastcall EnumerateEndpointInAssignment(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // rbx

  v3 = a3;
  if ( !*a3 )
    return 0LL;
  while ( QueryPortEndpointLocalAddress(a1, *v3) == -1 )
  {
    v3 = (__int64 *)(*v3 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( !*v3 )
      return 0LL;
  }
  return v3;
}
