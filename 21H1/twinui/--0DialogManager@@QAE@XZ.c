/*
 * XREFs of ??0DialogManager@@QAE@XZ @ 0x101126C0
 * Callers:
 *     ??$MakeAndInitialize@VDialogManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10112648 (--$MakeAndInitialize@VDialogManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIDialogManager@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x10112702 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentW_ea_10112702.c)
 */

DialogManager *__thiscall DialogManager::DialogManager(DialogManager *this)
{
  DialogManager *result; // eax

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IDialogManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IDialogManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>();
  *(_DWORD *)this = &DialogManager::`vftable'{for `Microsoft::WRL::Details::Selector<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IDialogManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  result = this;
  *((_DWORD *)this + 5) = &DialogManager::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 6) = &DialogManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 13) = &DialogManager::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDialogManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IDialogManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>>'};
  *((_DWORD *)this + 14) = &DialogManager::`vftable'{for `IPrivilegedOperationsConsumer'};
  *((_DWORD *)this + 15) = &DialogManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  return result;
}
