/*
 * XREFs of IppAddressFromNextHop @ 0x1C00A3FD4
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C003E4C0 (IppUpdateBestSourceAddress.c)
 *     IppFillSortingElement @ 0x1C00A3888 (IppFillSortingElement.c)
 *     IppLogRouteLookupEvent @ 0x1C015918C (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0159488 (IppLogRouteSelectionEvent.c)
 * Callees:
 *     <none>
 */

void *__fastcall IppAddressFromNextHop(__int64 a1)
{
  if ( *(_DWORD *)a1 == 1701736521 )
    return (void *)(a1 + 136);
  if ( *(_DWORD *)a1 == 1634496585 )
    return **(void ***)(a1 + 16);
  return &`IppAddressFromNextHop'::`2'::ZeroAddress;
}
