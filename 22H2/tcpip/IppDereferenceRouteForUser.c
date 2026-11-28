/*
 * XREFs of IppDereferenceRouteForUser @ 0x1C0155AC8
 * Callers:
 *     IppCommitSetAllRouteParameters @ 0x1C003189C (IppCommitSetAllRouteParameters.c)
 *     IppCancelSetAllRouteParameters @ 0x1C0154CAC (IppCancelSetAllRouteParameters.c)
 * Callees:
 *     IppDeleteBroadcastAddressForRoute @ 0x1C015586C (IppDeleteBroadcastAddressForRoute.c)
 *     IppDeleteUnicastRoute @ 0x1C0155A28 (IppDeleteUnicastRoute.c)
 */

__int64 __fastcall IppDereferenceRouteForUser(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  result = (unsigned int)--*(_DWORD *)(a1 + 36);
  if ( (int)result <= 0 )
  {
    IppDeleteBroadcastAddressForRoute(a1);
    return IppDeleteUnicastRoute(a2, a1);
  }
  return result;
}
