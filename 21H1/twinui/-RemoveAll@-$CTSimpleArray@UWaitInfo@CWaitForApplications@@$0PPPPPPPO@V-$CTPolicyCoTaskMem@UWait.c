/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@UWaitInfo@CWaitForApplications@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardCompareHelper@UWaitInfo@CWaitForApplications@@@@V?$CSimpleArrayStandardMergeHelper@UWaitInfo@CWaitForApplications@@@@@@QAEXXZ @ 0x103258FC
 * Callers:
 *     ??1CWaitForApplications@@QAE@XZ @ 0x10322F74 (--1CWaitForApplications@@QAE@XZ.c)
 *     ?_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z @ 0x10328049 (-_PerformPostPickerTasks@CPickerController@@IAEXPAUPICKER_RESULTS@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 */

void __thiscall CTSimpleArray<CWaitForApplications::WaitInfo,4294967294,CTPolicyCoTaskMem<CWaitForApplications::WaitInfo>,CSimpleArrayStandardCompareHelper<CWaitForApplications::WaitInfo>,CSimpleArrayStandardMergeHelper<CWaitForApplications::WaitInfo>>::RemoveAll(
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
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4 + 1);
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v4);
        v2 += 12;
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
