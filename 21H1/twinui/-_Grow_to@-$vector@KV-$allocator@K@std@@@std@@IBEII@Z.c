/*
 * XREFs of ?_Grow_to@?$vector@KV?$allocator@K@std@@@std@@IBEII@Z @ 0x100E4336
 * Callers:
 *     ?_Reserve@?$vector@PAVCTrackedWindow@@V?$allocator@PAVCTrackedWindow@@@std@@@std@@IAEXI@Z @ 0x100E427E (-_Reserve@-$vector@PAVCTrackedWindow@@V-$allocator@PAVCTrackedWindow@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall std::vector<unsigned long>::_Grow_to(_DWORD *this, unsigned int a2)
{
  unsigned int v2; // edx
  unsigned int result; // eax

  v2 = (this[2] - *this) >> 2;
  result = 0x3FFFFFFF - (v2 >> 1) >= v2 ? v2 + (v2 >> 1) : 0;
  if ( result < a2 )
    return a2;
  return result;
}
