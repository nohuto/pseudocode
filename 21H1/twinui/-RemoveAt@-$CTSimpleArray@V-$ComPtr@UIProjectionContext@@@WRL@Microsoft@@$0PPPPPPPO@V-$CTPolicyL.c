/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QAEJI@Z @ 0x102325ED
 * Callers:
 *     ?HandleClosingPresenterView@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAUIImmersiveApplicationArrayService@@PAPAU2@@Z @ 0x1009CD99 (-HandleClosingPresenterView@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAUIImmersiveAppli.c)
 *     ?RemoveEdgeUiManager@CEdgeUiDeviceManager@@UAGJPAUIEdgeUiManagerInternal@@@Z @ 0x10232670 (-RemoveEdgeUiManager@CEdgeUiDeviceManager@@UAGJPAUIEdgeUiManagerInternal@@@Z.c)
 *     ?GetAndRemove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAPAU2@@Z @ 0x10340988 (-GetAndRemove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@PAPAU2@@Z.c)
 *     ?Remove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@@Z @ 0x10341113 (-Remove@CProjectingAppList@@QAEJPAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAt@<eax>(
        int *a1@<ecx>,
        int a2@<esi>,
        unsigned int a3)
{
  unsigned int v4; // edx
  int v6; // eax
  int v7; // esi
  int v8; // ecx
  size_t v9; // [esp-8h] [ebp-10h]

  v4 = a1[1];
  if ( a3 >= v4 )
    return -2147316575;
  v6 = *a1;
  HIDWORD(v9) = a2;
  v7 = 4 * a3;
  v8 = *(_DWORD *)(*a1 + 4 * a3);
  if ( v8 )
  {
    *(_DWORD *)(v6 + 4 * a3) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
    v4 = a1[1];
    v7 = 4 * a3;
  }
  if ( a3 != v4 - 1 )
  {
    LODWORD(v9) = 4 * (v4 - a3) - 4;
    memmove((void *)(v7 + *a1), (const void *)(v7 + *a1 + 4), v9);
    v4 = a1[1];
  }
  a1[1] = v4 - 1;
  return 0;
}
