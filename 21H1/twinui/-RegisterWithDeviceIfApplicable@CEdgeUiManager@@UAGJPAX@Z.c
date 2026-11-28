/*
 * XREFs of ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z @ 0x10233CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardCompareHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@V?$CSimpleArrayStandardMergeHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QAEJII@Z @ 0x100AB5EC (-_EnsureCapacity@-$CTSimpleArray@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@$0PPPPPPPO@V.c)
 *     ?_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AAE_NPAX@Z @ 0x1023474B (-_IsDeviceRegisteredForEdgeInput@CEdgeUiManager@@AAE_NPAX@Z.c)
 *     ?_IsDeviceSupported@CEdgeUiManager@@AAE_NPAX@Z @ 0x1023477F (-_IsDeviceSupported@CEdgeUiManager@@AAE_NPAX@Z.c)
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AAEJPAX@Z @ 0x10234A32 (-_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AAEJPAX@Z.c)
 *     ?_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AAEXPAX@Z @ 0x10234E8F (-_UnregisterForEdgeGestureWithDevice@CEdgeUiManager@@AAEXPAX@Z.c)
 */

int __stdcall CEdgeUiManager::RegisterWithDeviceIfApplicable(CEdgeUiManager *this, void *a2)
{
  CEdgeUiManager *v2; // ebx
  int v3; // esi
  int v4; // ecx
  int v5; // eax
  CEdgeUiManager *v6; // ecx
  int v7; // ecx

  v2 = (CEdgeUiManager *)((char *)this - 72);
  if ( CEdgeUiManager::_IsDeviceRegisteredForEdgeInput((CEdgeUiManager *)((char *)this - 72), a2) )
    return 0;
  v3 = -2147023728;
  if ( CEdgeUiManager::_IsDeviceSupported(v2, a2) )
  {
    v3 = CEdgeUiManager::_RegisterForEdgeGestureWithDevice(v2, a2);
    if ( v3 >= 0 )
    {
      v3 = 0;
      v5 = *((_DWORD *)this + 32);
      if ( v5 == *((_DWORD *)this + 34)
        && (v3 = CTSimpleArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo *,4294967294,CTPolicyCoTaskMem<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>,CSimpleArrayStandardMergeHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::_EnsureCapacity(
                   (unsigned int)this + 124,
                   (unsigned int *)this,
                   0,
                   v5 + 1,
                   v4),
            v3 < 0) )
      {
        CEdgeUiManager::_UnregisterForEdgeGestureWithDevice(v6, a2);
      }
      else
      {
        v7 = ++*((_DWORD *)this + 32);
        if ( *((_DWORD *)this + 31) + 4 * v7 != 4 )
          *(_DWORD *)(*((_DWORD *)this + 31) + 4 * v7 - 4) = a2;
      }
    }
  }
  return v3;
}
