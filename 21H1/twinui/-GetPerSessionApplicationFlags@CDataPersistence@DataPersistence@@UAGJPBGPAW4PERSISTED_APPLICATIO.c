/*
 * XREFs of ?GetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UAGJPBGPAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1022A8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CGAAVHashBucket@1@PAV21@IABQBG@Z @ 0x100ACDD6 (-s_LookupEntry@-$CSimpleHashTable@PBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCS.c)
 */

int __stdcall DataPersistence::CDataPersistence::GetPerSessionApplicationFlags(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        enum PERSISTED_APPLICATION_DATA_FLAGS *a3)
{
  int v3; // esi
  int v4; // ecx
  _DWORD *v5; // eax

  v3 = 0;
  *(_DWORD *)a3 = 0;
  AcquireSRWLockShared((PSRWLOCK)this + 9);
  v4 = *((_DWORD *)this + 13);
  if ( v4
    && (v5 = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         v4,
                         *((_DWORD *)this + 11),
                         (_WORD **)&a2),
        *v5 == 1) )
  {
    *(_DWORD *)a3 = v5[2];
  }
  else
  {
    v3 = -2147319765;
  }
  if ( this != (DataPersistence::CDataPersistence *)-36 )
    ReleaseSRWLockShared((PSRWLOCK)this + 9);
  return v3;
}
