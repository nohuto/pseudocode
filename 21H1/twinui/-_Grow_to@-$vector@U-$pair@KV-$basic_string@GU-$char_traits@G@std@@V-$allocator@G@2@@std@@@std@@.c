/*
 * XREFs of ?_Grow_to@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IBEII@Z @ 0x10275FFF
 * Callers:
 *     ?_Reserve@?$vector@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@IAEXI@Z @ 0x10276667 (-_Reserve@-$vector@U-$pair@KV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@std@@.c)
 *     ?_Reserve@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@IAEXI@Z @ 0x102A9197 (-_Reserve@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall std::vector<std::pair<unsigned long,std::wstring>>::_Grow_to(_DWORD *this, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int result; // eax

  v2 = (this[2] - *this) / 28;
  result = 153391689 - (v2 >> 1) >= v2 ? v2 + (v2 >> 1) : 0;
  if ( result < a2 )
    return a2;
  return result;
}
