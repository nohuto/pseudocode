/*
 * XREFs of ??$_Add@ABV?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@PAI@Z @ 0x101140B5
 * Callers:
 *     ?_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z @ 0x100FBD89 (-_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardCompareHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardMergeHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QAEJII@Z @ 0x100AB5EC (-_EnsureCapacity@-$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __userpurge CTSimpleArray<Microsoft::WRL::ComPtr<IBandWorkArea>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IBandWorkArea>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IBandWorkArea>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IBandWorkArea>>>::_Add<Microsoft::WRL::ComPtr<IBandWorkArea> const &>@<eax>(
        unsigned int *a1@<ecx>,
        unsigned int *a2@<ebx>,
        int *a3,
        int a4)
{
  int v5; // edi
  unsigned int v6; // eax
  int *v7; // edx
  int v8; // ecx

  v5 = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (v5 = CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity(
               (unsigned int)a1,
               a2,
               a1,
               v6 + 1,
               (int)a1),
        v5 >= 0) )
  {
    v7 = (int *)(*a1 + 4 * a1[1]++);
    if ( v7 )
    {
      v8 = *a3;
      *v7 = *a3;
      if ( v8 )
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 4))(*(_DWORD *)(*(_DWORD *)v8 + 4), v8);
    }
  }
  return v5;
}
