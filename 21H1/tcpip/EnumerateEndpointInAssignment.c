/*
 * XREFs of EnumerateEndpointInAssignment @ 0x1C00F1E5C
 * Callers:
 *     EnumerateAndReferenceEndpointInAssignment @ 0x1C00F1DE0 (EnumerateAndReferenceEndpointInAssignment.c)
 * Callees:
 *     QueryPortEndpointLocalAddress @ 0x1C00906A4 (QueryPortEndpointLocalAddress.c)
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
