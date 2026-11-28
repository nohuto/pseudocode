/*
 * XREFs of _CreateHashItemTable@8 @ 0x6991079E
 * Callers:
 *     ?Initialize@CIconCache@@QAEJXZ @ 0x6990FDCF (-Initialize@CIconCache@@QAEJXZ.c)
 *     _GetGlobalHashTable@0 @ 0x69A10EF5 (_GetGlobalHashTable@0.c)
 * Callees:
 *     __CreateHashTable@8 @ 0x699107D3 (__CreateHashTable@8.c)
 */

_DWORD *CreateHashItemTable()
{
  _DWORD *v0; // esi
  void *HashTable; // edi
  _DWORD *v2; // eax
  SIZE_T v4; // [esp-4h] [ebp-Ch]

  v0 = 0;
  HashTable = (void *)_CreateHashTable(0, 0);
  if ( HashTable )
  {
    LODWORD(v4) = 4;
    v2 = LocalAlloc(0x40u, v4);
    v0 = v2;
    if ( v2 )
      *v2 = HashTable;
    else
      LocalFree(HashTable);
  }
  return v0;
}
