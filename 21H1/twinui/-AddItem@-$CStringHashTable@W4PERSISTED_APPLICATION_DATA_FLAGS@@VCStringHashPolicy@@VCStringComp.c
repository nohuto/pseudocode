/*
 * XREFs of ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QAEJABQBGABW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x100AAC66
 * Callers:
 *     ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x100AA9C0 (-SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGW4PERSISTED_APPLICATION_.c)
 *     ?_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AAEXXZ @ 0x100ED422 (-_InitializePerApplicationDataPersistence@CDataPersistence@DataPersistence@@AAEXXZ.c)
 * Callees:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEJHABQBGABW4PERSISTED_APPLICATION_DATA_FLAGS@@PAW42@@Z @ 0x100AACB3 (-_AddUpdateItem@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 */

HRESULT __stdcall CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::AddItem(
        LPCWSTR *a1,
        int a2)
{
  int v2; // ecx
  HRESULT updated; // esi
  LPWSTR v5; // [esp+8h] [ebp-8h] BYREF
  LPWSTR ppwsz; // [esp+Ch] [ebp-4h] BYREF

  ppwsz = 0;
  updated = SHStrDupW(*a1, &ppwsz);
  if ( updated >= 0 )
  {
    v5 = ppwsz;
    updated = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                1,
                &v5,
                a2,
                v2);
    if ( updated < 0 )
      CoTaskMemFree(ppwsz);
  }
  return updated;
}
