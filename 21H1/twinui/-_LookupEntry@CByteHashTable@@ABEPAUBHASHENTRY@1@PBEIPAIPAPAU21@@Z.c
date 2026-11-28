/*
 * XREFs of ?_LookupEntry@CByteHashTable@@ABEPAUBHASHENTRY@1@PBEIPAIPAPAU21@@Z @ 0x103115D4
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x1030FF1D (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x10310FE5 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 *     ?_RemoveItem@CByteHashTable@@AAEJPBEIPAEI@Z @ 0x10311A06 (-_RemoveItem@CByteHashTable@@AAEJPBEIPAEI@Z.c)
 * Callees:
 *     _memcmp @ 0x10127CA8 (_memcmp.c)
 *     ?_CalculateHashKey@CByteHashTable@@ABEIPBEII@Z @ 0x1031005A (-_CalculateHashKey@CByteHashTable@@ABEIPBEII@Z.c)
 */

struct CByteHashTable::BHASHENTRY *__thiscall CByteHashTable::_LookupEntry(
        CByteHashTable *this,
        const unsigned __int8 *Buf1,
        unsigned int Size,
        unsigned int *Size_4,
        struct CByteHashTable::BHASHENTRY **a5)
{
  unsigned int v6; // edx
  struct CByteHashTable::BHASHENTRY *v7; // ebx
  struct CByteHashTable::BHASHENTRY *v8; // esi
  int v9; // edi
  unsigned int v10; // eax
  size_t v12; // [esp-4h] [ebp-14h]
  unsigned int v13; // [esp+Ch] [ebp-4h]

  v6 = CByteHashTable::_CalculateHashKey(this, Buf1, Size, *((_DWORD *)this + 2));
  v7 = 0;
  v13 = v6;
  v8 = *(struct CByteHashTable::BHASHENTRY **)(*((_DWORD *)this + 3) + 4 * v6);
  if ( v8 )
  {
    v9 = *((_DWORD *)this + 6);
    v10 = Size;
    do
    {
      if ( v10 == *((_DWORD *)v8 + 1) )
      {
        LODWORD(v12) = v10;
        if ( !memcmp(Buf1, (char *)v8 + v9, v12) )
          break;
        v10 = Size;
      }
      v7 = v8;
      v8 = *(struct CByteHashTable::BHASHENTRY **)v8;
    }
    while ( v8 );
    v6 = v13;
  }
  if ( a5 )
    *a5 = v7;
  if ( Size_4 )
    *Size_4 = v6;
  return v8;
}
