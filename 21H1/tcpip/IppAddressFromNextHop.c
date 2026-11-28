/*
 * XREFs of IppAddressFromNextHop @ 0x1C0097C40
 * Callers:
 *     IppUpdateBestSourceAddress @ 0x1C002B800 (IppUpdateBestSourceAddress.c)
 *     IppFillSortingElement @ 0x1C00974F4 (IppFillSortingElement.c)
 *     IppLogRouteLookupEvent @ 0x1C0159368 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0159664 (IppLogRouteSelectionEvent.c)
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
