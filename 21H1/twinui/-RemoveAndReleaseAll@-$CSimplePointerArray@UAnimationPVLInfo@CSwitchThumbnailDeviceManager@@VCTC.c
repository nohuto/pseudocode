/*
 * XREFs of ?RemoveAndReleaseAll@?$CSimplePointerArray@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QAEXXZ @ 0x1022B510
 * Callers:
 *     ??1CSwitchThumbnailDeviceManager@@UAE@XZ @ 0x1022B05B (--1CSwitchThumbnailDeviceManager@@UAE@XZ.c)
 * Callees:
 *     <none>
 */

void __thiscall CSimplePointerArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::RemoveAndReleaseAll(
        _DWORD *this)
{
  unsigned int i; // edi
  _DWORD *v3; // ebx
  void *v4; // eax
  void *v5; // eax

  for ( i = 0; i < this[1]; ++i )
  {
    v3 = *(_DWORD **)(*this + 4 * i);
    if ( v3 )
    {
      v4 = (void *)v3[2];
      v3[2] = 0;
      CoTaskMemFree(v4);
      v5 = (void *)v3[1];
      v3[1] = 0;
      CoTaskMemFree(v5);
      operator delete(v3);
    }
  }
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this);
}
