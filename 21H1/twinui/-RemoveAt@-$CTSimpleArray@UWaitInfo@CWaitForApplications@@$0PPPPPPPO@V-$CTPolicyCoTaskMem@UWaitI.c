/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardCompareHelper@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardMergeHelper@UWaitInfo@CWaitForApplications@@@@@@QAEJI@Z @ 0x1033C94D
 * Callers:
 *     ?_PerformWait@CWaitForApplications@@AAEXXZ @ 0x1033C9F6 (-_PerformWait@CWaitForApplications@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __thiscall CTSimpleArray<CWaitForApplications::WaitInfo,4294967294,CTPolicyCoTaskMem<CWaitForApplications::WaitInfo>,CSimpleArrayStandardCompareHelper<CWaitForApplications::WaitInfo>,CSimpleArrayStandardMergeHelper<CWaitForApplications::WaitInfo>>::RemoveAt(
        _DWORD *this,
        unsigned int a2)
{
  int *v4; // esi
  int v5; // edx
  size_t v6; // [esp-4h] [ebp-10h]

  if ( a2 >= this[1] )
    return -2147316575;
  v4 = (int *)(12 * a2 + *this);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4 + 1);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v4);
  v5 = this[1];
  if ( a2 != v5 - 1 )
  {
    LODWORD(v6) = 12 * (v5 - a2) - 12;
    memmove((void *)(*this + 12 * a2), (const void *)(*this + 12 * a2 + 12), v6);
    v5 = this[1];
  }
  this[1] = v5 - 1;
  return 0;
}
