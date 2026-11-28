/*
 * XREFs of ?GetItem@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QBEJABQAVElement@DirectUI@@AAPAUElementData@SyncProviderRecycleBinLinks@@@Z @ 0x69BFDBF7
 * Callers:
 *     ?OnEvent@SyncProviderRecycleBinLinks@@UAEXPAUEvent@DirectUI@@@Z @ 0x69BFDC30 (-OnEvent@SyncProviderRecycleBinLinks@@UAEXPAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLinks@@V?$CDefaultHashPolicy@PAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQAVElement@DirectUI@@@Z @ 0x69BFDEE1 (-s_LookupEntry@-$CSimpleHashTable@PAVElement@DirectUI@@PAUElementData@SyncProviderRecycleBinLink.c)
 */

int __thiscall CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        _DWORD *this,
        int a2,
        _DWORD *a3)
{
  _DWORD *v3; // eax
  int v4; // edx

  if ( !this[3] )
    return -2147319765;
  v3 = (_DWORD *)CSimpleHashTable<DirectUI::Element *,SyncProviderRecycleBinLinks::ElementData *,CDefaultHashPolicy<DirectUI::Element *>,CDefaultKeyCompare<DirectUI::Element *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                   this[3],
                   this[1],
                   a2);
  if ( *v3 != 1 )
    return -2147319765;
  v4 = 0;
  *a3 = v3[2];
  return v4;
}
