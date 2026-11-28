/*
 * XREFs of ?_Grow_to@?$vector@NV?$allocator@N@std@@@std@@IBEII@Z @ 0x101BB424
 * Callers:
 *     ?_Reserve@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IAEXI@Z @ 0x101BB555 (-_Reserve@-$vector@V-$shared_ptr@VMenuSection@@@std@@V-$allocator@V-$shared_ptr@VMenuSection@@@s.c)
 *     ?_Reserve@?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@IAEXI@Z @ 0x101DDFA7 (-_Reserve@-$vector@U-$pair@KVString@Internal@Windows@@@std@@V-$allocator@U-$pair@KVString@Intern.c)
 *     ?_Reserve@?$vector@NV?$allocator@N@std@@@std@@IAEXI@Z @ 0x102765DD (-_Reserve@-$vector@NV-$allocator@N@std@@@std@@IAEXI@Z.c)
 *     ?_Reserve@?$vector@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@KV?$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@@2@@std@@IAEXI@Z @ 0x102F748D (-_Reserve@-$vector@U-$pair@KV-$ComPtr@UINotesManagerCallback@@@WRL@Microsoft@@@std@@V-$allocator.c)
 *     ?_Reserve@?$vector@U?$pair@PAUHWND__@@PAU1@@std@@V?$allocator@U?$pair@PAUHWND__@@PAU1@@std@@@2@@std@@IAEXI@Z @ 0x102F74D2 (-_Reserve@-$vector@U-$pair@PAUHWND__@@PAU1@@std@@V-$allocator@U-$pair@PAUHWND__@@PAU1@@std@@@2@@.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall std::vector<double>::_Grow_to(_DWORD *this, unsigned int a2)
{
  unsigned int v2; // edx
  unsigned int result; // eax

  v2 = (this[2] - *this) >> 3;
  result = 0x1FFFFFFF - (v2 >> 1) >= v2 ? v2 + (v2 >> 1) : 0;
  if ( result < a2 )
    return a2;
  return result;
}
