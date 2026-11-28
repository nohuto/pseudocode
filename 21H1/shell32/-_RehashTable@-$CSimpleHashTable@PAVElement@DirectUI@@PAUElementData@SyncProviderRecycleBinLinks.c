/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x69BFDE3D
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAVElement@DirectUI@@ABQAUElementData@SyncProviderRecycleBinLinks@@PAPAU45@@Z @ 0x69BFDDBA (-_AddUpdateItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLin.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x69963E10 (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQAVElement@DirectUI@@@Z @ 0x69BFDEE1 (-s_LookupEntry@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLink.c)
 */

int __thiscall CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        int this,
        unsigned int a2)
{
  unsigned int v2; // edi
  int result; // eax
  unsigned int v5; // eax
  char *v6; // ecx
  char *v7; // esi
  int v8; // eax
  _DWORD *v9; // edi
  _DWORD *v10; // esi
  unsigned int v11; // eax
  unsigned int v12; // [esp+0h] [ebp-18h]
  void **v13; // [esp+4h] [ebp-14h]
  int v14; // [esp+8h] [ebp-10h]
  void *v15; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v16; // [esp+10h] [ebp-8h]
  unsigned int v17; // [esp+14h] [ebp-4h] BYREF

  v17 = 0;
  v2 = a2;
  result = ULongLongToULong(12LL * a2, (unsigned int *)&v15);
  if ( result >= 0 )
  {
    result = CTLocalAllocPolicy::Alloc(64, v15, &v17, v12, v13);
    v14 = result;
    if ( result >= 0 )
    {
      v5 = 0;
      v16 = 0;
      if ( *(_DWORD *)(this + 4) )
      {
        v6 = 0;
        v15 = 0;
        do
        {
          v7 = &v6[*(_DWORD *)(this + 12)];
          if ( *(_DWORD *)v7 == 1 )
          {
            v8 = CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                   v17,
                   v2,
                   v7 + 4);
            v6 = (char *)v15;
            v9 = (_DWORD *)v8;
            v5 = v16;
            *v9 = *(_DWORD *)v7;
            v10 = v7 + 4;
            *++v9 = *v10;
            v9[1] = v10[1];
            v2 = a2;
          }
          ++v5;
          v6 += 12;
          v16 = v5;
          v15 = v6;
        }
        while ( v5 < *(_DWORD *)(this + 4) );
      }
      LocalFree(*(HLOCAL *)(this + 12));
      v11 = v17;
      *(_DWORD *)(this + 8) = 0;
      *(_DWORD *)(this + 12) = v11;
      result = v14;
      *(_DWORD *)(this + 4) = v2;
    }
  }
  return result;
}
