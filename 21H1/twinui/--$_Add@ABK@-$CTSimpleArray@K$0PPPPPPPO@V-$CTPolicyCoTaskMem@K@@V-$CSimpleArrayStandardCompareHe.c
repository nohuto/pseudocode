/*
 * XREFs of ??$_Add@ABK@?$CTSimpleArray@K$0PPPPPPPO@V?$CTPolicyCoTaskMem@K@@V?$CSimpleArrayStandardCompareHelper@K@@V?$CSimpleArrayStandardMergeHelper@K@@@@QAEJABKPAI@Z @ 0x100AB889
 * Callers:
 *     ?Register@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z @ 0x100A02C0 (-Register@CImmersiveMonitorNotificationServiceProxy@@EAGJPAUIImmersiveMonitorNotification@@PAK@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardCompareHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardMergeHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QAEJII@Z @ 0x100AB5EC (-_EnsureCapacity@-$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V.c)
 */

int __userpurge CTSimpleArray<unsigned long,4294967294,CTPolicyCoTaskMem<unsigned long>,CSimpleArrayStandardCompareHelper<unsigned long>,CSimpleArrayStandardMergeHelper<unsigned long>>::_Add<unsigned long const &>@<eax>(
        unsigned int *a1@<ecx>,
        unsigned int *a2@<ebx>,
        _DWORD *a3,
        int a4)
{
  int v5; // edi
  unsigned int v6; // eax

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
    ++a1[1];
    if ( *a1 + 4 * a1[1] != 4 )
      *(_DWORD *)(*a1 + 4 * a1[1] - 4) = *a3;
  }
  return v5;
}
