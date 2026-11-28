/*
 * XREFs of ?_Buy@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@IAE_NI@Z @ 0x102F089D
 * Callers:
 *     ??0?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QAE@ABV01@@Z @ 0x102DD60F (--0-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QAE@ABV01@@Z.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 */

char __thiscall std::vector<tagRECT>::_Buy(_DWORD *this, unsigned int a2)
{
  char *v4; // eax

  *this = 0;
  this[1] = 0;
  this[2] = 0;
  if ( !a2 )
    return 0;
  if ( a2 > 0xFFFFFFF )
    std::_Xlength_error("vector<T> too long");
  v4 = (char *)operator new(16 * a2);
  if ( !v4 )
    std::_Xbad_alloc();
  *this = v4;
  this[1] = v4;
  this[2] = &v4[16 * a2];
  return 1;
}
