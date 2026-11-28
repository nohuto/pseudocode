/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQBG@Z @ 0x100ACDD6
 * Callers:
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1009F8D0 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATIO.c)
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x100AA9C0 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQBGABW4PERSISTED_APPLICATION_DATA_FLAGS@@PAW42@@Z @ 0x100AACB3 (-_AddUpdateItem@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ?GetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGPAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1022A8D0 (-GetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGPAW4PERSISTED_APPLICATIO.c)
 *     ?_RehashTable@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJI@Z @ 0x1022AEE3 (-_RehashTable@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCSt.c)
 * Callees:
 *     ?CalculateHashKey@CStringHashPolicy@@SGIPBGI@Z @ 0x100A7BE0 (-CalculateHashKey@CStringHashPolicy@@SGIPBGI@Z.c)
 *     ?CompareKey@CStringCompare@@SGHQBG0@Z @ 0x100ACE44 (-CompareKey@CStringCompare@@SGHQBG0@Z.c)
 */

int __fastcall CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        int a1,
        unsigned int a2,
        _WORD **a3)
{
  unsigned int v4; // esi
  int v5; // edi
  _DWORD *v6; // ecx
  const unsigned __int16 *v8; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-Ch]

  v4 = CStringHashPolicy::CalculateHashKey(*a3, a2);
  v5 = -1;
  while ( 1 )
  {
    v6 = (_DWORD *)(a1 + 12 * v4);
    if ( *v6 != 2 )
      break;
    if ( v5 == -1 )
    {
      v5 = v4;
      goto LABEL_9;
    }
LABEL_7:
    if ( *v6 == 1 && CStringCompare::CompareKey(v8, v9) )
      return a1 + 12 * v4;
LABEL_9:
    v4 = (v4 + 1) % a2;
  }
  if ( *v6 )
    goto LABEL_7;
  if ( v5 != -1 )
    v4 = v5;
  return a1 + 12 * v4;
}
