/*
 * XREFs of ??1CImmersiveMonitorNotificationServiceProxy@@EAE@XZ @ 0x102D8EC0
 * Callers:
 *     ??_GCImmersiveMonitorNotificationServiceProxy@@EAEPAXI@Z @ 0x102D916E (--_GCImmersiveMonitorNotificationServiceProxy@@EAEPAXI@Z.c)
 * Callees:
 *     ??1CWRLObjectWithGITSite@@IAE@XZ @ 0x100A002C (--1CWRLObjectWithGITSite@@IAE@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??1CImmersiveShellComponent@@UAE@XZ @ 0x1019D9E3 (--1CImmersiveShellComponent@@UAE@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@@@@@QAEXXZ @ 0x101B2455 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyCo.c)
 *     ?CancelPendingComTaskPoolTasks@@YGXK_N@Z @ 0x102D738C (-CancelPendingComTaskPoolTasks@@YGXK_N@Z.c)
 */

void __thiscall CImmersiveMonitorNotificationServiceProxy::~CImmersiveMonitorNotificationServiceProxy(
        CImmersiveMonitorNotificationServiceProxy *this)
{
  void *v2; // ecx

  v2 = (void *)*((_DWORD *)this + 21);
  *(_DWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>>'};
  *((_DWORD *)this + 4) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>>'};
  *((_DWORD *)this + 9) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 10) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 17) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `IImmersiveMonitorNotificationService'};
  *((_DWORD *)this + 18) = &CImmersiveMonitorNotificationServiceProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveMonitorNotification>'};
  CancelPendingComTaskPoolTasks(v2);
  if ( *((_DWORD *)this + 30) )
  {
    CoTaskMemFree(*((LPVOID *)this + 30));
    *((_DWORD *)this + 30) = 0;
  }
  *((_DWORD *)this + 31) = 0;
  *((_DWORD *)this + 33) = 0;
  CTSimpleArray<Microsoft::WRL::ComPtr<IGITCookieObject>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IGITCookieObject>>>::RemoveAll((void **)this + 24);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 22);
  *((_DWORD *)this + 20) = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent((CImmersiveMonitorNotificationServiceProxy *)((char *)this + 36));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite((CImmersiveMonitorNotificationServiceProxy *)((char *)this + 16));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 3);
}
