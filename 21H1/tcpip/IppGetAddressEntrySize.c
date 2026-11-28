/*
 * XREFs of IppGetAddressEntrySize @ 0x1C002E480
 * Callers:
 *     IppFindAddressInAddressSetUnderLock @ 0x1C002541C (IppFindAddressInAddressSetUnderLock.c)
 *     IppCreateLocalAddress @ 0x1C00851FC (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x1C01651D8 (IppFindOrCreateLocalAddress.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetAddressEntrySize(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  v1 = a1 - 1;
  if ( !v1 )
    return 208LL;
  v2 = v1 - 1;
  if ( !v2 )
    return 104LL;
  v3 = v2 - 1;
  if ( !v3 )
    return 224LL;
  if ( v3 == 1 )
    return 104LL;
  return 0LL;
}
