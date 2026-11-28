/*
 * XREFs of ??$RemoveIfCallback@URemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QAEJABQBG@Z@@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXAAURemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QAEJABQBG@Z@@Z @ 0x1009FA53
 * Callers:
 *     ?DeleteItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QAEJABQBG@Z @ 0x1009FA22 (-DeleteItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringC.c)
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEHPAVHashBucket@1@@Z @ 0x1009FABD (-_FreeBucket@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStr.c)
 *     ?CompareKey@CStringCompare@@SGHQBG0@Z @ 0x100ACE44 (-CompareKey@CStringCompare@@SGHQBG0@Z.c)
 */

void __userpurge ___RemoveIfCallback_URemoveIfFreeString__1__DeleteItem___CStringHashTable_W4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare____QAEJABQBG_Z____CSimpleHashTable_PBGW4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare__VCDefaultResizePolicy__VCDefaultRehashPolicy____QAEXAAURemoveIfFreeString__1__DeleteItem___CStringHashTable_W4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare____QAEJABQBG_Z__Z(
        int a1@<ecx>,
        const unsigned __int16 *a2@<ebx>,
        _BYTE *a3)
{
  unsigned int v4; // esi
  int v5; // ebx
  const unsigned __int16 *v6; // [esp-4h] [ebp-10h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-Ch]
  int v8; // [esp+8h] [ebp-4h]

  v4 = 0;
  if ( *(_DWORD *)(a1 + 12) && *(_DWORD *)(a1 + 4) )
  {
    v6 = a2;
    v5 = 0;
    do
    {
      v8 = *(_DWORD *)(a1 + 12);
      if ( *(_DWORD *)(v5 + v8) == 1 )
      {
        if ( CStringCompare::CompareKey(v6, v7) )
        {
          CoTaskMemFree(*(LPVOID *)(v5 + v8 + 4));
          *a3 = 1;
          CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(v5 + *(_DWORD *)(a1 + 12));
        }
      }
      ++v4;
      v5 += 12;
    }
    while ( v4 < *(_DWORD *)(a1 + 4) );
  }
}
