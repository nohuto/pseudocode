/*
 * XREFs of ?_LookupEntry@CByteHashTable@@ABEPAUBHASHENTRY@1@PBEIPAIPAPAU21@@Z @ 0x698B59C0
 * Callers:
 *     ?_GetFolderTypeDescription@@YGJU_GUID@@PAPAUIFolderTypeDescription@@@Z @ 0x698B56F6 (-_GetFolderTypeDescription@@YGJU_GUID@@PAPAUIFolderTypeDescription@@@Z.c)
 * Callees:
 *     ?_CalculateHashKey@CByteHashTable@@ABEIPBEII@Z @ 0x698B5A24 (-_CalculateHashKey@CByteHashTable@@ABEIPBEII@Z.c)
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

struct CByteHashTable::BHASHENTRY *__thiscall CByteHashTable::_LookupEntry(
        CByteHashTable *this,
        const unsigned __int8 *Buf1,
        unsigned int Size,
        unsigned int *Size_4,
        struct CByteHashTable::BHASHENTRY **a5)
{
  unsigned int v6; // edx
  _DWORD *v7; // esi
  int v9; // edi
  size_t v10; // [esp-4h] [ebp-14h]
  unsigned int v11; // [esp+Ch] [ebp-4h]

  v6 = CByteHashTable::_CalculateHashKey(this, Buf1, Size, *((_DWORD *)this + 2));
  v11 = v6;
  v7 = *(_DWORD **)(*((_DWORD *)this + 3) + 4 * v6);
  if ( v7 )
  {
    v9 = *((_DWORD *)this + 6);
    do
    {
      if ( Size == v7[1] )
      {
        LODWORD(v10) = Size;
        if ( !memcmp(Buf1, (char *)v7 + v9, v10) )
          break;
      }
      v7 = (_DWORD *)*v7;
    }
    while ( v7 );
    v6 = v11;
  }
  if ( Size_4 )
    *Size_4 = v6;
  return (struct CByteHashTable::BHASHENTRY *)v7;
}
