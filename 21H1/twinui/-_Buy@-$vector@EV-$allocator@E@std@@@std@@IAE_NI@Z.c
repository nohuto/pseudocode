/*
 * XREFs of ?_Buy@?$vector@EV?$allocator@E@std@@@std@@IAE_NI@Z @ 0x1029CB16
 * Callers:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QAE@ABV01@@Z @ 0x10297B13 (--0-$vector@EV-$allocator@E@std@@@std@@QAE@ABV01@@Z.c)
 *     ??4?$vector@EV?$allocator@E@std@@@std@@QAEAAV01@ABV01@@Z @ 0x1029908C (--4-$vector@EV-$allocator@E@std@@@std@@QAEAAV01@ABV01@@Z.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 */

char __thiscall std::vector<unsigned char>::_Buy(_DWORD *this, unsigned int a2)
{
  char *v4; // eax

  *this = 0;
  this[1] = 0;
  this[2] = 0;
  if ( !a2 )
    return 0;
  v4 = (char *)operator new(a2);
  if ( !v4 )
    std::_Xbad_alloc();
  *this = v4;
  this[1] = v4;
  this[2] = &v4[a2];
  return 1;
}
