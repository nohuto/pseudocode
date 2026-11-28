/*
 * XREFs of ?_PartitionOnValue@CNonFileTable@@AAEXPAULOOKUP_ENTRY@@IIQAI@Z @ 0x6995BB93
 * Callers:
 *     ?PartitionOnValue@CNonFileTable@@AAEXIQAI@Z @ 0x6995BB62 (-PartitionOnValue@CNonFileTable@@AAEXIQAI@Z.c)
 *     ?_FindNthElement@CNonFileTable@@AAEXPAULOOKUP_ENTRY@@II@Z @ 0x69AA61BF (-_FindNthElement@CNonFileTable@@AAEXPAULOOKUP_ENTRY@@II@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CNonFileTable::_PartitionOnValue(
        CNonFileTable *this,
        struct LOOKUP_ENTRY *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *const a5)
{
  unsigned int v5; // ebx
  unsigned int v6; // esi
  unsigned int v7; // edi
  struct LOOKUP_ENTRY *v8; // edx
  struct LOOKUP_ENTRY *v9; // ecx
  unsigned int v10; // eax
  struct LOOKUP_ENTRY *v11; // eax
  int v12; // [esp+Ch] [ebp-2Ch]
  int v13; // [esp+10h] [ebp-28h]
  int v14; // [esp+14h] [ebp-24h]
  int v15; // [esp+18h] [ebp-20h]
  int v16; // [esp+1Ch] [ebp-1Ch]
  int v17; // [esp+20h] [ebp-18h]
  int v18; // [esp+24h] [ebp-14h]
  int v19; // [esp+28h] [ebp-10h]
  struct LOOKUP_ENTRY *v20; // [esp+2Ch] [ebp-Ch]
  unsigned int v21; // [esp+30h] [ebp-8h]
  int v22; // [esp+34h] [ebp-4h]

  v5 = a3;
  v6 = 0;
  v21 = 0;
  v7 = 0;
  v22 = 0;
  if ( a3 )
  {
    v8 = a2;
    v9 = a2;
    v20 = a2;
    do
    {
      v10 = *((_WORD *)v9 + 3) & 0x7FFF;
      if ( v10 >= a4 )
      {
        if ( v10 == a4 )
        {
          v12 = *(_DWORD *)v9;
          v13 = *((_DWORD *)v9 + 1);
          v14 = *((_DWORD *)v9 + 2);
          v15 = *((_DWORD *)v9 + 3);
          *(_DWORD *)v9 = *(_DWORD *)v8;
          *((_DWORD *)v9 + 1) = *((_DWORD *)v8 + 1);
          *((_DWORD *)v9 + 2) = *((_DWORD *)v8 + 2);
          *((_DWORD *)v9 + 3) = *((_DWORD *)v8 + 3);
          *(_DWORD *)v8 = v12;
          *((_DWORD *)v8 + 1) = v13;
          *((_DWORD *)v8 + 2) = v14;
          *((_DWORD *)v8 + 3) = v15;
          v7 = v22 + 1;
          v8 = (struct LOOKUP_ENTRY *)((char *)v8 + 16);
          ++v22;
        }
        v6 = v21;
      }
      else
      {
        v11 = v20;
        v16 = *(_DWORD *)v9;
        v17 = *((_DWORD *)v9 + 1);
        v18 = *((_DWORD *)v9 + 2);
        v19 = *((_DWORD *)v9 + 3);
        *(_DWORD *)v9 = *(_DWORD *)v8;
        *((_DWORD *)v9 + 1) = *((_DWORD *)v8 + 1);
        *((_DWORD *)v9 + 2) = *((_DWORD *)v8 + 2);
        *((_DWORD *)v9 + 3) = *((_DWORD *)v8 + 3);
        *(_DWORD *)v8 = *(_DWORD *)v20;
        *((_DWORD *)v8 + 1) = *((_DWORD *)v20 + 1);
        *((_DWORD *)v8 + 2) = *((_DWORD *)v20 + 2);
        *((_DWORD *)v8 + 3) = *((_DWORD *)v20 + 3);
        v20 = (struct LOOKUP_ENTRY *)((char *)v20 + 16);
        *(_DWORD *)v11 = v16;
        *((_DWORD *)v11 + 1) = v17;
        *((_DWORD *)v11 + 2) = v18;
        *((_DWORD *)v11 + 3) = v19;
        v6 = v21 + 1;
        v7 = v22 + 1;
        ++v21;
        ++v22;
        v8 = (struct LOOKUP_ENTRY *)((char *)v8 + 16);
      }
      v9 = (struct LOOKUP_ENTRY *)((char *)v9 + 16);
      --v5;
    }
    while ( v5 );
  }
  a5[1] = v7;
  *a5 = v6;
}
