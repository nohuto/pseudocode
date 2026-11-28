/*
 * XREFs of ??1CSwitchThumbnailDeviceManager@@UAE@XZ @ 0x1022B05B
 * Callers:
 *     ??_ECSwitchThumbnailDeviceManager@@UAEPAXI@Z @ 0x1022B1E9 (--_ECSwitchThumbnailDeviceManager@@UAEPAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUIUnknown@@@@V?$CSimpleArrayStandardCompareHelper@PAUIUnknown@@@@V?$CSimpleArrayStandardMergeHelper@PAUIUnknown@@@@@@QAEXXZ @ 0x100ADD98 (-RemoveAll@-$CTSimpleArray@PAUIUnknown@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PAUIUnknown@@@@V-$CSimpl.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@VCTContainer_PolicyNewMem@@V?$CSimpleArrayStandardCompareHelper@PAUAnimationPVLInfo@CSwitchThumbnailDeviceManager@@@@@@QAEXXZ @ 0x1022B510 (-RemoveAndReleaseAll@-$CSimplePointerArray@UAnimationPVLInfo@CSwitchThumbnailDeviceManager@@VCTC.c)
 */

void __thiscall CSwitchThumbnailDeviceManager::~CSwitchThumbnailDeviceManager(CSwitchThumbnailDeviceManager *this)
{
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 100);
  CSimplePointerArray<CSwitchThumbnailDeviceManager::AnimationPVLInfo,CTContainer_PolicyNewMem,CSimpleArrayStandardCompareHelper<CSwitchThumbnailDeviceManager::AnimationPVLInfo *>>::RemoveAndReleaseAll((char *)this + 84);
  CTSimpleArray<IUnknown *,4294967294,CTPolicyCoTaskMem<IUnknown *>,CSimpleArrayStandardCompareHelper<IUnknown *>,CSimpleArrayStandardMergeHelper<IUnknown *>>::RemoveAll((int)this + 84);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 20);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 19);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 18);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 17);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 16);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 15);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 14);
  *((_DWORD *)this + 13) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CSwitchThumbnailDeviceManager *)((char *)this + 12));
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)this + 2);
}
