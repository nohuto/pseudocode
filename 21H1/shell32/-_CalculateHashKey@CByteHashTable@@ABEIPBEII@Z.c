/*
 * XREFs of ?_CalculateHashKey@CByteHashTable@@ABEIPBEII@Z @ 0x698B5A24
 * Callers:
 *     ?_GrowTable@CByteHashTable@@AAEXXZ @ 0x698B591C (-_GrowTable@CByteHashTable@@AAEXXZ.c)
 *     ?_LookupEntry@CByteHashTable@@ABEPAUBHASHENTRY@1@PBEIPAIPAPAU21@@Z @ 0x698B59C0 (-_LookupEntry@CByteHashTable@@ABEPAUBHASHENTRY@1@PBEIPAIPAPAU21@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

unsigned int __thiscall CByteHashTable::_CalculateHashKey(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // esi
  unsigned int v5; // edx

  v4 = *(_DWORD *)this;
  if ( *(_DWORD *)this )
    return ((int (__thiscall *)(unsigned int, const unsigned __int8 *, unsigned int, unsigned int))v4)(v4, a2, a3, a4);
  v5 = 314159269;
  if ( a3 )
  {
    do
      v5 ^= (v5 >> 2) + 2080 * v5 + a2[v4++];
    while ( v4 < a3 );
  }
  return (v5 & 0x7FFFFFFF) % a4;
}
