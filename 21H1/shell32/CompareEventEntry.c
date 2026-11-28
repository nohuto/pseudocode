/*
 * XREFs of CompareEventEntry @ 0x69CC328E
 * Callers:
 *     InsertEventEntryInLookUpTable @ 0x69CC3771 (InsertEventEntryInLookUpTable.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

int __fastcall CompareEventEntry(unsigned __int8 a1, int a2, int a3)
{
  int result; // eax
  unsigned int v6; // esi
  _DWORD *v7; // edi
  const void **v8; // ebx
  int v9; // ecx
  size_t v10; // [esp-4h] [ebp-1Ch]
  size_t v11; // [esp-4h] [ebp-1Ch]
  unsigned int v12; // [esp+Ch] [ebp-Ch]
  int v14; // [esp+14h] [ebp-4h]
  int v15; // [esp+14h] [ebp-4h]

  LODWORD(v10) = 4;
  v14 = *(_DWORD *)(a3 + 16);
  result = memcmp((const void *)(a2 + 16), (const void *)(v14 + 16), v10);
  if ( !result )
  {
    v6 = *(unsigned __int8 *)(a3 + 33) + 2;
    v12 = a1;
    if ( v6 >= a1 )
    {
      return 0;
    }
    else
    {
      v7 = (_DWORD *)(16 * v6 + a2 + 8);
      v8 = (const void **)(16 * v6 + v14);
      v9 = v14 - a2;
      v15 = v14 - a2;
      while ( 1 )
      {
        result = *v7 - *(_DWORD *)((char *)v7 + v9);
        if ( *v7 != *(_DWORD *)((char *)v7 + v9) )
          break;
        LODWORD(v11) = *v7;
        result = memcmp((const void *)*(v7 - 2), *v8, v11);
        if ( result )
          break;
        v9 = v15;
        ++v6;
        v8 += 4;
        v7 += 4;
        if ( v6 >= v12 )
          return 0;
      }
    }
  }
  return result;
}
