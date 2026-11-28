/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QAEXXZ @ 0x698F7949
 * Callers:
 *     ?_UpdateItems@CSyncIntegrationManager@@AAEXXZ @ 0x698D3E5D (-_UpdateItems@CSyncIntegrationManager@@AAEXXZ.c)
 *     ?Shutdown@CSyncIntegrationManager@@UAGXXZ @ 0x69CFB670 (-Shutdown@CSyncIntegrationManager@@UAGXXZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::RemoveAll(
        void **this)
{
  void *v2; // eax
  unsigned int v3; // edi
  void *v4; // [esp-8h] [ebp-10h]

  v2 = *this;
  if ( *this )
  {
    v3 = 0;
    if ( this[1] )
    {
      do
      {
        v4 = (void *)*((_DWORD *)*this + v3);
        *((_DWORD *)*this + v3) = 0;
        CoTaskMemFree(v4);
        ++v3;
      }
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
