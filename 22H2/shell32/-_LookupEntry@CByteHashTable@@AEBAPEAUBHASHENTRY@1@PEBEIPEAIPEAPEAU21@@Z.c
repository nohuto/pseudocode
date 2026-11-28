/*
 * XREFs of ?_LookupEntry@CByteHashTable@@AEBAPEAUBHASHENTRY@1@PEBEIPEAIPEAPEAU21@@Z @ 0x18022ECDC
 * Callers:
 *     ?_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z @ 0x18022EB7C (-_GetValue@CByteHashTable@@AEBAJPEBEIPEAPEAEPEAHPEAEH@Z.c)
 * Callees:
 *     ?_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z @ 0x18001A310 (-_CalculateHashKey@CByteHashTable@@AEBAIPEBEII@Z.c)
 *     memcmp_0 @ 0x18015145B (memcmp_0.c)
 */

struct CByteHashTable::BHASHENTRY *__fastcall CByteHashTable::_LookupEntry(
        CByteHashTable *this,
        const unsigned __int8 *a2,
        unsigned int a3,
        unsigned int *a4)
{
  size_t v5; // rbp
  unsigned int v8; // r14d
  __int64 *v9; // rbx
  __int64 v10; // rsi

  v5 = a3;
  v8 = CByteHashTable::_CalculateHashKey(this, a2, a3, *((_DWORD *)this + 3));
  v9 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v8);
  if ( v9 )
  {
    v10 = *((unsigned int *)this + 8);
    do
    {
      if ( (_DWORD)v5 == *((_DWORD *)v9 + 2) && !memcmp_0(a2, (char *)v9 + v10, v5) )
        break;
      v9 = (__int64 *)*v9;
    }
    while ( v9 );
  }
  if ( a4 )
    *a4 = v8;
  return (struct CByteHashTable::BHASHENTRY *)v9;
}
