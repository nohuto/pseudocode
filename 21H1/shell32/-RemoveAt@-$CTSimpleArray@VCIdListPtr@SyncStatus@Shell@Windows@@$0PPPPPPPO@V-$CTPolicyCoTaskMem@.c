/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@VCIdListPtr@SyncStatus@Shell@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardCompareHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@V?$CSimpleArrayStandardMergeHelper@VCIdListPtr@SyncStatus@Shell@Windows@@@@@@QAEJI@Z @ 0x69CFB61C
 * Callers:
 *     ?GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertykey@@PAUtagPROPVARIANT@@@Z @ 0x698D4310 (-GetSyncStatusByIdList@CSyncIntegrationManager@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@_NABU_tagpropertyke.c)
 * Callees:
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

int __thiscall CTSimpleArray<Windows::Shell::SyncStatus::CIdListPtr,4294967294,CTPolicyCoTaskMem<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardCompareHelper<Windows::Shell::SyncStatus::CIdListPtr>,CSimpleArrayStandardMergeHelper<Windows::Shell::SyncStatus::CIdListPtr>>::RemoveAt(
        void ***this,
        int a2)
{
  void **v4; // eax
  void *v5; // ecx
  void **v6; // edx
  size_t v7; // [esp-4h] [ebp-8h]

  if ( !this[1] )
    return -2147316575;
  v4 = *this;
  v5 = **this;
  *v4 = 0;
  CoTaskMemFree(v5);
  v6 = this[1];
  if ( v6 != (void **)1 )
  {
    LODWORD(v7) = 4 * (_DWORD)v6 - 4;
    memmove(*this, *this + 1, v7);
    v6 = this[1];
  }
  this[1] = (void **)((char *)v6 - 1);
  return 0;
}
