/*
 * XREFs of ?_Reserve@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IAEXI@Z @ 0x103AE5B6
 * Callers:
 *     ?push_back@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@QAEX$$QAVStoredMessage@@@Z @ 0x103AE764 (-push_back@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@QAEX$$QAVStoredMess.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPBD@Z @ 0x10126E81 (-_Xlength_error@std@@YAXPBD@Z.c)
 *     ?_Grow_to@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IBEII@Z @ 0x103AE3BA (-_Grow_to@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IBEII@Z.c)
 *     ?_Reallocate@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IAEXI@Z @ 0x103AE4B9 (-_Reallocate@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IAEXI@Z.c)
 */

int __thiscall std::vector<StoredMessage>::_Reserve(int *this, int a2)
{
  int v3; // eax
  int v4; // ecx
  int result; // eax
  int v6; // eax
  unsigned int v7; // eax

  v3 = this[2];
  v4 = this[1];
  result = (v3 - v4) / 20;
  if ( !result )
  {
    v6 = (v4 - *this) / 20;
    if ( v6 == 214748364 )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<StoredMessage>::_Grow_to(this, v6 + 1);
    return (int)std::vector<StoredMessage>::_Reallocate(this, v7);
  }
  return result;
}
