/*
 * XREFs of ?_Reserve@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IAEXI@Z @ 0x101EE2C8
 * Callers:
 *     ?push_back@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QAEXABUCRect@Geometry@@@Z @ 0x101EE48B (-push_back@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@QAEXABUCRect@Geom.c)
 * Callees:
 *     ?_Grow_to@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IBEII@Z @ 0x101194DB (-_Grow_to@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IBEII@Z.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Reallocate@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IAEXI@Z @ 0x101EE16A (-_Reallocate@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IAEXI@Z.c)
 */

int __thiscall std::vector<Geometry::CRect>::_Reserve(_DWORD *this, int a2)
{
  int v3; // edx
  int result; // eax
  int v5; // edx
  unsigned int v6; // eax

  v3 = this[1];
  result = (this[2] - v3) >> 4;
  if ( !result )
  {
    v5 = (v3 - *this) >> 4;
    if ( v5 == 0xFFFFFFF )
      std::_Xlength_error("vector<T> too long");
    v6 = std::vector<Geometry::CRect>::_Grow_to(this, v5 + 1);
    return (int)std::vector<Geometry::CRect>::_Reallocate((_DWORD **)this, v6);
  }
  return result;
}
