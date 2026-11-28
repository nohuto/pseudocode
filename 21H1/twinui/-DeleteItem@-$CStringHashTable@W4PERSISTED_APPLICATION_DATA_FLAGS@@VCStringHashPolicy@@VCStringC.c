/*
 * XREFs of ?DeleteItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QAEJABQBG@Z @ 0x1009FA22
 * Callers:
 *     ?ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1009F8D0 (-ClearPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATIO.c)
 * Callees:
 *     ??$RemoveIfCallback@URemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QAEJABQBG@Z@@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QAEXAAURemoveIfFreeString@?1??DeleteItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QAEJABQBG@Z@@Z @ 0x1009FA53 (--$RemoveIfCallback@URemoveIfFreeString@-1--DeleteItem@-$CStringHashTable@W4PERSISTED_APPLICATIO.c)
 */

int __stdcall CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::DeleteItem(
        int *a1)
{
  int v1; // ebx
  _BYTE v3[4]; // [esp+4h] [ebp-8h] BYREF
  int v4; // [esp+8h] [ebp-4h]

  v1 = 0;
  v3[0] = 0;
  v4 = *a1;
  ___RemoveIfCallback_URemoveIfFreeString__1__DeleteItem___CStringHashTable_W4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare____QAEJABQBG_Z____CSimpleHashTable_PBGW4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare__VCDefaultResizePolicy__VCDefaultRehashPolicy____QAEXAAURemoveIfFreeString__1__DeleteItem___CStringHashTable_W4PERSISTED_APPLICATION_DATA_FLAGS__VCStringHashPolicy__VCStringCompare____QAEJABQBG_Z__Z(v3);
  if ( !v3[0] )
    return -2147319765;
  return v1;
}
