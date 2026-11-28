/*
 * XREFs of ?_Grow_to@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IBEII@Z @ 0x103AE3BA
 * Callers:
 *     ?_Reserve@?$vector@VStoredMessage@@V?$allocator@VStoredMessage@@@std@@@std@@IAEXI@Z @ 0x103AE5B6 (-_Reserve@-$vector@VStoredMessage@@V-$allocator@VStoredMessage@@@std@@@std@@IAEXI@Z.c)
 * Callees:
 *     <none>
 */

unsigned int __thiscall std::vector<StoredMessage>::_Grow_to(_DWORD *this, unsigned int a2)
{
  unsigned int v2; // eax
  unsigned int result; // eax

  v2 = (this[2] - *this) / 20;
  result = 214748364 - (v2 >> 1) >= v2 ? v2 + (v2 >> 1) : 0;
  if ( result < a2 )
    return a2;
  return result;
}
