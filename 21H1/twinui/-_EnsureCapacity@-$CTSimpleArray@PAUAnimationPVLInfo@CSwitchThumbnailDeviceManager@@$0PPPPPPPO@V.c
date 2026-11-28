/*
 * XREFs of ?_EnsureCapacity@?$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardCompareHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardMergeHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QAEJII@Z @ 0x100AB5EC
 * Callers:
 *     ??$_Add@ABK@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QAEJABKPAI@Z @ 0x100AB889 (--$_Add@ABK@-$CTSimpleArray@K$0PPPPPPPO@V-$CTPolicyCoTaskMem@K@@V-$CSimpleArrayStandardCompareHe.c)
 *     ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UAGXPAX@Z @ 0x100E2760 (-AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UAGXPAX@Z.c)
 *     ?_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z @ 0x101005E3 (-_ConnectObjectNoLock@CImmersiveMonitor@@AAEJPAUIUnknown@@@Z.c)
 *     ?ConnectObject@CImmersiveProxyMonitor@@EAGJPAUIUnknown@@@Z @ 0x10101E20 (-ConnectObject@CImmersiveProxyMonitor@@EAGJPAUIUnknown@@@Z.c)
 *     ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AAEJW4DCompThumbnailAnimation@@HH@Z @ 0x10107404 (-_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AAEJW4DCompThumbnailAnimation@@HH@Z.c)
 *     ??$_Add@ABV?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@?$CTSimpleArray@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@@@@QAEJABV?$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@PAI@Z @ 0x101140B5 (--$_Add@ABV-$ComPtr@UIBandWorkArea@@@WRL@Microsoft@@@-$CTSimpleArray@V-$ComPtr@UIBandWorkArea@@@.c)
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z @ 0x10233CF0 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z.c)
 *     ?_PerformWait@CWaitForApplications@@AAEXXZ @ 0x1033C9F6 (-_PerformWait@CWaitForApplications@@AAEXXZ.c)
 * Callees:
 *     ?Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z @ 0x100A71DF (-Realloc@CTCoAllocPolicy@@SGJPAXK0IPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 */

int __userpurge CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity@<eax>(
        unsigned int a1@<ecx>,
        unsigned int *a2@<ebx>,
        unsigned int *a3@<esi>,
        unsigned int a4,
        int a5)
{
  int result; // eax
  unsigned int v6; // ebx
  unsigned int v7; // esi
  unsigned int v8; // eax
  unsigned int v9; // edi
  int v10; // ebx
  unsigned int v12; // [esp-8h] [ebp-14h]
  void **v14; // [esp-4h] [ebp-10h]
  unsigned int v15; // [esp+4h] [ebp-8h] BYREF
  unsigned int v16; // [esp+8h] [ebp-4h] BYREF

  result = -2147024774;
  v15 = a1;
  if ( a4 != -1 )
  {
    v6 = *(_DWORD *)(a1 + 12);
    result = 0;
    if ( a4 > v6 )
    {
      result = ULongLongToULong((int *)&v16, 2LL * v6, a2);
      if ( result >= 0 )
      {
        v7 = v16;
        if ( v16 - v6 > 0x1000 )
          v7 = v6 + 4096;
        v8 = a4;
        if ( a4 <= v7 )
          v8 = v7;
        if ( v8 == -1 )
        {
          v7 = -2;
        }
        else if ( a4 > v7 )
        {
          v7 = a4;
        }
        v9 = v15;
        v16 = 0;
        result = ULongLongToULong((int *)&v15, 4LL * v7, a3);
        if ( result >= 0 )
        {
          result = CTCoAllocPolicy::Realloc(0, *(void **)v9, v15, &v16, v12, v14);
          v10 = v16;
          if ( result >= 0 )
          {
            *(_DWORD *)(v9 + 12) = v7;
            *(_DWORD *)v9 = v10;
          }
        }
      }
    }
  }
  return result;
}
