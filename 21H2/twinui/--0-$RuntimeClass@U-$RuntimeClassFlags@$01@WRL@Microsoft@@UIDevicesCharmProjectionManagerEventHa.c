/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@VFtmBase@23@@WRL@Microsoft@@QEAA@XZ @ 0x18038226C
 * Callers:
 *     ??$Make@U?$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V?$GitPtrSupportsAgile@UIDevicesCharmProjectionManagerEventHandlerAdapter@@@Internal@Windows@@$0A@@Details@Internal@Windows@@@12@XZ @ 0x180381D5C (--$Make@U-$GitInvokeHelper@UIDevicesCharmProjectionManagerEventHandlerAdapter@@V-$GitPtrSupports.c)
 *     ??$MakeAndInitialize@VDevicesCharmProjectionManagerEventHandlerAdapter@@UIDevicesCharmProjectionManagerEventHandlerAdapter@@AEAPEAUIDevicesCharmProjectionManagerEventHandler@@@Details@WRL@Microsoft@@YAJPEAPEAUIDevicesCharmProjectionManagerEventHandlerAdapter@@AEAPEAUIDevicesCharmProjectionManagerEventHandler@@@Z @ 0x180381EFC (--$MakeAndInitialize@VDevicesCharmProjectionManagerEventHandlerAdapter@@UIDevicesCharmProjection.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004D058 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??0IMiracastConnectionEventHandler@@QEAA@XZ @ 0x18009E260 (--0IMiracastConnectionEventHandler@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
_DWORD *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase>(
        _DWORD *a1)
{
  IMiracastConnectionEventHandler::IMiracastConnectionEventHandler((IMiracastConnectionEventHandler *)a1);
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(a1 + 2));
  a1[11] = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::FtmBase>::`vftable'{for `IDevicesCharmProjectionManagerEventHandlerAdapter'};
  *((_QWORD *)a1 + 1) = &Windows::Internal::Details::GitInvokeHelper<IDevicesCharmProjectionManagerEventHandlerAdapter,Windows::Internal::GitPtrSupportsAgile<IDevicesCharmProjectionManagerEventHandlerAdapter>,0>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return a1;
}
