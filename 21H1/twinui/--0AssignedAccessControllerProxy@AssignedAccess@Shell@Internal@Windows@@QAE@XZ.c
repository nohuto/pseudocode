/*
 * XREFs of ??0AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@QAE@XZ @ 0x1011A3BB
 * Callers:
 *     ??$MakeAndInitialize@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011A2D7 (--$MakeAndInitialize@VAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIUnk.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VFtmBase@23@VCImmersiveShellComponentWithGITSite@@UIAssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UIPrivilegedOperationsConsumer@@@WRL@Microsoft@@QAE@XZ @ 0x1011A40C (--0-$RuntimeClass@U-$RuntimeClassFlags@$02@WRL@Microsoft@@VFtmBase@23@VCImmersiveShe_ea_1011A40C.c)
 */

Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *__thiscall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::AssignedAccessControllerProxy(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::FtmBase,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>();
  *(_DWORD *)this = &Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::`vftable'{for `IInspectable'};
  result = this;
  *((_DWORD *)this + 1) = &Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource,CImmersiveShellComponentWithGITSite,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>'};
  *((_DWORD *)this + 5) = &Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::`vftable'{for `IWeakReferenceSource'};
  *((_DWORD *)this + 6) = &Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy,IPrivilegedOperationsConsumer>'};
  *((_DWORD *)this + 11) = &Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 12) = &Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 19) = &Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::`vftable'{for `Windows::Internal::Shell::AssignedAccess::IAssignedAccessControllerProxy'};
  *((_DWORD *)this + 20) = &Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IPrivilegedOperationsConsumer>'};
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = -1;
  *((_DWORD *)this + 25) = 0;
  return result;
}
