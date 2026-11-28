/*
 * XREFs of ?_Reserve@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@IAEXI@Z @ 0x102A9197
 * Callers:
 *     ?push_back@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QAEXABUtagINPUT@@@Z @ 0x102A9810 (-push_back@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@QAEXABUtagINPUT@@@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Grow_to@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IBEII@Z @ 0x10275FFF (-_Grow_to@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@.c)
 *     ?_Reallocate@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@IAEXI@Z @ 0x102A90FC (-_Reallocate@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@IAEXI@Z.c)
 */

int __thiscall std::vector<tagINPUT>::_Reserve(char **this, int a2)
{
  char *v3; // eax
  char *v4; // ecx
  int result; // eax
  int v6; // eax
  unsigned int v7; // eax

  v3 = this[2];
  v4 = this[1];
  result = (v3 - v4) / 28;
  if ( !result )
  {
    v6 = (v4 - *this) / 28;
    if ( v6 == 153391689 )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<std::pair<unsigned long,std::wstring>>::_Grow_to(this, v6 + 1);
    return (int)std::vector<tagINPUT>::_Reallocate(this, v7);
  }
  return result;
}
