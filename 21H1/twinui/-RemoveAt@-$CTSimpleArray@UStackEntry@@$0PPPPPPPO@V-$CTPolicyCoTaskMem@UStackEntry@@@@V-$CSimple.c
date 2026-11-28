/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEJI@Z @ 0x10383C23
 * Callers:
 *     ?OnApplicationViewChanged@BackTracker@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIUnknown@@@Z @ 0x100A5B90 (-OnApplicationViewChanged@BackTracker@@UAGJPAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PAUIU.c)
 *     ?OnBackStackUpdated@BackStack@@AAEJXZ @ 0x100A9023 (-OnBackStackUpdated@BackStack@@AAEJXZ.c)
 *     _lambda_f3869135503efd3e9179195e3582355f_::operator() @ 0x1014AC9B (_lambda_f3869135503efd3e9179195e3582355f_--operator().c)
 *     ?AddTargetEntry@BackStack@@AAEJW4StackEntryType@@@Z @ 0x10382E57 (-AddTargetEntry@BackStack@@AAEJW4StackEntryType@@@Z.c)
 *     ?DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AAEJXZ @ 0x10382F26 (-DedupeApplicationViewsBasedOnTopMostLayout@BackStack@@AAEJXZ.c)
 *     ?FlattenPreviousLayouts@BackStack@@AAEJPAUITabletModePositioner@@@Z @ 0x1038313B (-FlattenPreviousLayouts@BackStack@@AAEJPAUITabletModePositioner@@@Z.c)
 *     ?HandleInAppBackOnTarget@BackStack@@QAEJW4SHELL_TARGET_IDENTIFIER@@@Z @ 0x103836AC (-HandleInAppBackOnTarget@BackStack@@QAEJW4SHELL_TARGET_IDENTIFIER@@@Z.c)
 *     ?PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@PAPAUIAppLayoutOperation@@@Z @ 0x1038391D (-PopBackActionResult@BackStack@@QAEJPAUIApplicationView@@PAUITabletModePositioner@@PAW4Action@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __thiscall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
        _DWORD *this,
        unsigned int a2)
{
  int *v4; // esi
  int v5; // edx
  size_t v6; // [esp-4h] [ebp-10h]

  if ( a2 >= this[1] )
    return -2147316575;
  v4 = (int *)(16 * a2 + *this);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4 + 3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
  v5 = this[1];
  if ( a2 != v5 - 1 )
  {
    LODWORD(v6) = 16 * (v5 - a2) - 16;
    memmove((void *)(*this + 16 * a2), (const void *)(*this + 16 * a2 + 16), v6);
    v5 = this[1];
  }
  this[1] = v5 - 1;
  return 0;
}
