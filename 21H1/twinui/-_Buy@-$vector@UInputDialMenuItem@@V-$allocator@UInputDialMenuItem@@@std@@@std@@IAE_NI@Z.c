/*
 * XREFs of ?_Buy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAE_NI@Z @ 0x1029CBFD
 * Callers:
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x10299310 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAEAAV01@ABV01@@Z.c)
 * Callees:
 *     ??2@YAPAXI@Z @ 0x10126D53 (--2@YAPAXI@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x10126E41 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlen@?$vector@EV?$allocator@E@std@@@std@@IBEXXZ @ 0x101DE0BA (-_Xlen@-$vector@EV-$allocator@E@std@@@std@@IBEXXZ.c)
 */

char __thiscall std::vector<InputDialMenuItem>::_Buy(_DWORD *this, unsigned int a2)
{
  char *v4; // eax

  *this = 0;
  this[1] = 0;
  this[2] = 0;
  if ( !a2 )
    return 0;
  if ( a2 > 0x2222222 )
    std::vector<unsigned char>::_Xlen();
  v4 = (char *)operator new(120 * a2);
  if ( !v4 )
    std::_Xbad_alloc();
  *this = v4;
  this[1] = v4;
  this[2] = &v4[120 * a2];
  return 1;
}
