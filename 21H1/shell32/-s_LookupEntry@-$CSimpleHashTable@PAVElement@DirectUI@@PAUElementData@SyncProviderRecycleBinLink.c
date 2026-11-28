/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQAVElement@DirectUI@@@Z @ 0x69BFDEE1
 * Callers:
 *     ?GetItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABQAVElement@DirectUI@@AAPAUElementData@SyncProviderRecycleBinLinks@@@Z @ 0x69BFDBF7 (-GetItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V-$.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQAVElement@DirectUI@@ABQAUElementData@SyncProviderRecycleBinLinks@@PAPAU45@@Z @ 0x69BFDDBA (-_AddUpdateItem@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLin.c)
 *     ?_RehashTable@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x69BFDE3D (-_RehashTable@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks.c)
 * Callees:
 *     ?CalculateZobelHash@@YGIPBXI@Z @ 0x69957EA5 (-CalculateZobelHash@@YGIPBXI@Z.c)
 */

int __fastcall CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        int a1,
        unsigned int a2,
        _DWORD *a3)
{
  unsigned int v5; // edx
  int v6; // ecx
  _DWORD *v7; // eax

  v5 = CalculateZobelHash((int)a3, 4u) % a2;
  v6 = -1;
  while ( 1 )
  {
    v7 = (_DWORD *)(a1 + 12 * v5);
    if ( *v7 != 2 )
      break;
    if ( v6 == -1 )
    {
      v6 = v5;
      goto LABEL_8;
    }
LABEL_6:
    if ( *v7 == 1 && v7[1] == *a3 )
      return a1 + 12 * v5;
LABEL_8:
    v5 = (v5 + 1) % a2;
  }
  if ( *v7 )
    goto LABEL_6;
  if ( v6 != -1 )
    v5 = v6;
  return a1 + 12 * v5;
}
