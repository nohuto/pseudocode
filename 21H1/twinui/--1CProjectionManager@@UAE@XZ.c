/*
 * XREFs of ??1CProjectionManager@@UAE@XZ @ 0x1033FDF3
 * Callers:
 *     ??_GCProjectionManager@@UAEPAXI@Z @ 0x10340072 (--_GCProjectionManager@@UAEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ @ 0x100A1739 (-InternalRelease@-$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ @ 0x100A19BE (-InternalRelease@-$ComPtr@UIApplicationFrameWrapper@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ @ 0x100C4E03 (-InternalRelease@-$ComPtr@UIAsyncCallback@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIProjectionContext@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x1034119F (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIProjectionContext@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 */

void __thiscall CProjectionManager::~CProjectionManager(CProjectionManager *this)
{
  *(_DWORD *)this = &CProjectionManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>>'};
  *((_DWORD *)this + 4) = &CProjectionManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>>'};
  *((_DWORD *)this + 9) = &CProjectionManager::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 10) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IProjectionManager,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 17) = &CProjectionManager::`vftable'{for `IProjectionManager'};
  *((_DWORD *)this + 18) = &CProjectionManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification,IAppSwitcherNotification,IImmersiveApplicationNotification>'};
  *((_DWORD *)this + 19) = &CProjectionManager::`vftable'{for `IAppSwitcherNotification'};
  *((_DWORD *)this + 20) = &CProjectionManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveApplicationNotification>'};
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 38);
  Microsoft::WRL::ComPtr<IApplicationFrameWrapper>::InternalRelease((int *)this + 37);
  Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease((int *)this + 36);
  CTSimpleArray<Microsoft::WRL::ComPtr<IProjectionContext>,4294967294,CTPolicyLocalMem<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IProjectionContext>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IProjectionContext>>>::RemoveAll((char *)this + 104);
  Microsoft::WRL::ComPtr<IAsyncCallback>::InternalRelease((int **)this + 24);
  *((_DWORD *)this + 22) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CProjectionManager *)((char *)this + 36));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CProjectionManager *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
}
