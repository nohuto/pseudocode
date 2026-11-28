/*
 * XREFs of ?_Reserve@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IAEXI@Z @ 0x10119406
 * Callers:
 *     _lambda_7e4a89f1503c2d09a2daf284783c7d44_::operator() @ 0x1011937D (_lambda_7e4a89f1503c2d09a2daf284783c7d44_--operator().c)
 *     ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QAEX$$QAUtagRECT@@@Z @ 0x102FBC96 (-push_back@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QAEX$$QAUtagRECT@@@Z.c)
 * Callees:
 *     ?_Reallocate@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IAEXI@Z @ 0x10119445 (-_Reallocate@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@IAEXI@Z.c)
 *     ?_Grow_to@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@IBEII@Z @ 0x101194DB (-_Grow_to@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@IBEII@Z.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 */

int __thiscall std::vector<tagRECT>::_Reserve(_DWORD *this, int a2)
{
  int v2; // edx
  int result; // eax
  int v4; // edx
  int v5; // eax

  v2 = this[1];
  result = (this[2] - v2) >> 4;
  if ( !result )
  {
    v4 = (v2 - *this) >> 4;
    if ( v4 == 0xFFFFFFF )
      std::_Xlength_error("vector<T> too long");
    v5 = std::vector<Geometry::CRect>::_Grow_to(v4 + 1);
    return std::vector<tagRECT>::_Reallocate(v5);
  }
  return result;
}
