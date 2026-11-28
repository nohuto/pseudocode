/*
 * XREFs of ?_Grow_to@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IBEII@Z @ 0x101194DB
 * Callers:
 *     ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IAEXI@Z @ 0x10119406 (-_Reserve@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IAEXI@Z.c)
 *     ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IAEXI@Z @ 0x101EE2C8 (-_Reserve@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall std::vector<Geometry::CRect>::_Grow_to(_DWORD *this, unsigned int a2)
{
  unsigned int v2; // edx
  unsigned int result; // eax

  v2 = (this[2] - *this) >> 4;
  result = 0xFFFFFFF - (v2 >> 1) >= v2 ? v2 + (v2 >> 1) : 0;
  if ( result < a2 )
    return a2;
  return result;
}
