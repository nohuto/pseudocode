/*
 * XREFs of ?_GetValueWorker@CByteHashTable@@ABEJPAUBHASHENTRY@1@PAPAEPAHPAEI@Z @ 0x699576DA
 * Callers:
 *     ?_GetFolderTypeDescription@@YGJU_GUID@@PAPAUIFolderTypeDescription@@@Z @ 0x698B56F6 (-_GetFolderTypeDescription@@YGJU_GUID@@PAPAUIFolderTypeDescription@@@Z.c)
 *     ?_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z @ 0x699574D1 (-_AddUpdateItem@CByteHashTable@@AAEJHPBEI0IPAEI@Z.c)
 *     ?_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z @ 0x69957612 (-_GetValue@CByteHashTable@@ABEJPBEIPAPAEPAHPAEH@Z.c)
 * Callees:
 *     _memcpy @ 0x699A8481 (_memcpy.c)
 */

int __thiscall CByteHashTable::_GetValueWorker(
        CByteHashTable *this,
        struct CByteHashTable::BHASHENTRY *a2,
        unsigned __int8 **a3,
        int *a4,
        unsigned __int8 *a5,
        unsigned int Size)
{
  int result; // eax
  size_t v8; // [esp-4h] [ebp-8h]

  if ( !a2 )
    return -2147319765;
  if ( a5 )
  {
    if ( Size != *((_DWORD *)this + 4) )
      return -2147319765;
    LODWORD(v8) = Size;
    memcpy(a5, (char *)a2 + *((_DWORD *)this + 5), v8);
  }
  result = 0;
  if ( a3 )
    *a3 = (unsigned __int8 *)a2 + *((_DWORD *)this + 5);
  return result;
}
