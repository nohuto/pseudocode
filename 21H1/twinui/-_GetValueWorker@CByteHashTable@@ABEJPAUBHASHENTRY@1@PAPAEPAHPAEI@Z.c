/*
 * XREFs of ?_GetValueWorker@CByteHashTable@@ABEJPAUBHASHENTRY@1@PAPAEPAHPAEI@Z @ 0x10311035
 * Callers:
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x1030FF1D (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x10310FE5 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 *     ?_RemoveItem@CByteHashTable@@AAEJPBEIPAEI@Z @ 0x10311A06 (-_RemoveItem@CByteHashTable@@AAEJPBEIPAEI@Z.c)
 * Callees:
 *     _memcpy @ 0x10127BE2 (_memcpy.c)
 */

int __thiscall CByteHashTable::_GetValueWorker(
        CByteHashTable *this,
        struct CByteHashTable::BHASHENTRY *a2,
        unsigned __int8 **a3,
        int *a4,
        unsigned __int8 *a5,
        unsigned int Size)
{
  int v6; // esi
  size_t v8; // [esp-4h] [ebp-8h]

  if ( !a2 )
    return -2147319765;
  v6 = 0;
  if ( a5 )
  {
    if ( Size == *((_DWORD *)this + 4) )
    {
      LODWORD(v8) = Size;
      memcpy(a5, (char *)a2 + *((_DWORD *)this + 5), v8);
      return v6;
    }
    return -2147319765;
  }
  return v6;
}
