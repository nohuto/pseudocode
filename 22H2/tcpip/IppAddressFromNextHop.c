/*
 * XREFs of IppAddressFromNextHop @ 0x1C00A1F50
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C002D610 (IppUpdateBestSourceAddress.c)
 *     IppFillSortingElement @ 0x1C00A1804 (IppFillSortingElement.c)
 *     IppLogRouteLookupEvent @ 0x1C015791C (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0157C18 (IppLogRouteSelectionEvent.c)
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
