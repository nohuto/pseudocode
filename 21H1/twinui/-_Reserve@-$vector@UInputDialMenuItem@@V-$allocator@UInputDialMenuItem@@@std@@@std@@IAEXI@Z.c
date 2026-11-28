/*
 * XREFs of ?_Reserve@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXI@Z @ 0x1029F0FE
 * Callers:
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEX$$QAUInputDialMenuItem@@@Z @ 0x102A06FD (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAEX$$QAUIn.c)
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QAEXABUInputDialMenuItem@@@Z @ 0x102A0760 (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QAEXABUInpu.c)
 * Callees:
 *     ?_Xlen@?$vector@EV?$allocator@E@std@@@std@@IBEXXZ @ 0x101DE0BA (-_Xlen@-$vector@EV-$allocator@E@std@@@std@@IBEXXZ.c)
 *     ?_Grow_to@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IBEII@Z @ 0x1029E3D5 (-_Grow_to@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IBEII@Z.c)
 *     ?_Reallocate@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IAEXI@Z @ 0x1029EFC5 (-_Reallocate@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IAEXI@Z.c)
 */

int __thiscall std::vector<InputDialMenuItem>::_Reserve(int *this, int a2)
{
  int v3; // eax
  int v4; // ecx
  int result; // eax
  int v6; // eax
  unsigned int v7; // eax

  v3 = this[2];
  v4 = this[1];
  result = (v3 - v4) / 120;
  if ( !result )
  {
    v6 = (v4 - *this) / 120;
    if ( v6 == 35791394 )
      std::vector<unsigned char>::_Xlen();
    v7 = std::vector<InputDialMenuItem>::_Grow_to(this, v6 + 1);
    return (int)std::vector<InputDialMenuItem>::_Reallocate(this, v7);
  }
  return result;
}
