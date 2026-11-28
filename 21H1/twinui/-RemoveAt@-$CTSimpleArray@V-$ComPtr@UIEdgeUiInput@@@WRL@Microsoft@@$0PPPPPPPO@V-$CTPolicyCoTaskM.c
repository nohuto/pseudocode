/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x10233DBB
 * Callers:
 *     ?InputObserveEnd@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z @ 0x10233720 (-InputObserveEnd@CEdgeUiManager@@UAGJPAUIEdgeUiInput@@@Z.c)
 *     ?_DismissAllInputObservers@CEdgeUiManager@@AAEXXZ @ 0x102346A8 (-_DismissAllInputObservers@CEdgeUiManager@@AAEXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::RemoveAt@<eax>(
        _DWORD *a1@<ecx>,
        int a2@<ebx>,
        unsigned int a3)
{
  int v5; // edx
  size_t v6; // [esp-8h] [ebp-10h]

  if ( a3 >= a1[1] )
    return -2147316575;
  HIDWORD(v6) = a2;
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)(4 * a3 + *a1));
  v5 = a1[1];
  if ( a3 != v5 - 1 )
  {
    LODWORD(v6) = 4 * (v5 - a3) - 4;
    memmove((void *)(4 * a3 + *a1), (const void *)(4 * a3 + *a1 + 4), v6);
    v5 = a1[1];
  }
  a1[1] = v5 - 1;
  return 0;
}
