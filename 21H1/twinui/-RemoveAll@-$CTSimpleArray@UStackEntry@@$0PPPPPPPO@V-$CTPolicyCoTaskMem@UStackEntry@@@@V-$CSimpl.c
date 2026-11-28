/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QAEXXZ @ 0x10124D3D
 * Callers:
 *     ?TabletModeChanged@BackTracker@@UAGJW4_TABLETMODESTATE@@@Z @ 0x10123180 (-TabletModeChanged@BackTracker@@UAGJW4_TABLETMODESTATE@@@Z.c)
 *     ?EnterDesktopMode@BackTracker@@AAEJXZ @ 0x101231DB (-EnterDesktopMode@BackTracker@@AAEJXZ.c)
 *     ??1BackTracker@@UAE@XZ @ 0x10381162 (--1BackTracker@@UAE@XZ.c)
 *     ?Destroy@BackTracker@@AAEXXZ @ 0x1038169E (-Destroy@BackTracker@@AAEXXZ.c)
 *     ?EnterTabletMode@BackTracker@@AAEJXZ @ 0x10381864 (-EnterTabletMode@BackTracker@@AAEJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAll(
        void **this)
{
  int v2; // ebx
  void *v3; // eax
  int *v4; // esi
  unsigned int v5; // [esp+8h] [ebp-4h]

  v2 = 0;
  v3 = *this;
  if ( *this )
  {
    v5 = 0;
    if ( this[1] )
    {
      do
      {
        v4 = (int *)((char *)*this + v2);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4 + 3);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
        v2 += 16;
        ++v5;
      }
      while ( v5 < (unsigned int)this[1] );
      v3 = *this;
    }
    CoTaskMemFree(v3);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
