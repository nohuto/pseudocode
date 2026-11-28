/*
 * XREFs of CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_fe1d7d0a28196b8164b0bd5c89478f4e___ @ 0x10229DBC
 * Callers:
 *     ?RemoveAllPackageData@CDataPersistence@DataPersistence@@UAGJPBG@Z @ 0x1022AAC0 (-RemoveAllPackageData@CDataPersistence@DataPersistence@@UAGJPBG@Z.c)
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AAEHPAVHashBucket@1@@Z @ 0x1009FABD (-_FreeBucket@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStr.c)
 *     _lambda_724fc1d973998651827610771064325c_::operator() @ 0x1022A019 (_lambda_724fc1d973998651827610771064325c_--operator().c)
 */

void __thiscall CSimpleHashTable_unsigned_short_const___enum_PERSISTED_APPLICATION_DATA_FLAGS_CStringHashPolicy_CStringCompare_CDefaultResizePolicy_CDefaultRehashPolicy_::RemoveIf__lambda_fe1d7d0a28196b8164b0bd5c89478f4e___(
        _DWORD *this,
        char a2,
        int a3)
{
  unsigned int v4; // esi
  int v5; // ebx
  int v6; // eax
  LPVOID *v7; // [esp+8h] [ebp-4h]

  v4 = 0;
  if ( this[3] && this[1] )
  {
    v5 = 0;
    do
    {
      v6 = this[3];
      if ( *(_DWORD *)(v5 + v6) == 1 )
      {
        v7 = (LPVOID *)(v5 + v6 + 4);
        if ( lambda_724fc1d973998651827610771064325c_::operator()(v7, this) )
        {
          CoTaskMemFree(*v7);
          CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
            this,
            (_DWORD *)(v5 + this[3]));
        }
      }
      ++v4;
      v5 += 12;
    }
    while ( v4 < this[1] );
  }
}
