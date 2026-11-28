/*
 * XREFs of ?AddThumbnailToUnregister@CSwitchThumbnailDeviceManager@@UAGXPAX@Z @ 0x100E2760
 * Callers:
 *     ??_ECDCompWindowThumbnail@@UAEPAXI@Z @ 0x100E2690 (--_ECDCompWindowThumbnail@@UAEPAXI@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardCompareHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardMergeHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QAEJII@Z @ 0x100AB5EC (-_EnsureCapacity@-$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V.c)
 */

void __userpurge CSwitchThumbnailDeviceManager::AddThumbnailToUnregister(
        int a1@<ecx>,
        unsigned int *a2@<ebx>,
        CSwitchThumbnailDeviceManager *this,
        HTHUMBNAIL hThumbnailId)
{
  int v4; // eax
  _DWORD *v5; // ecx

  v4 = *((_DWORD *)this + 15);
  if ( v4 == *((_DWORD *)this + 17)
    && CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity(
         (unsigned int)this + 56,
         a2,
         (unsigned int *)this,
         v4 + 1,
         a1) < 0 )
  {
    DwmUnregisterThumbnail(hThumbnailId);
  }
  else
  {
    v5 = (_DWORD *)(*((_DWORD *)this + 14) + 4 * (*((_DWORD *)this + 15))++);
    if ( v5 )
      *v5 = hThumbnailId;
  }
}
