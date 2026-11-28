/*
 * XREFs of ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponentWithGITSite@@UIShellDropTarget@@UIDropOperationTargetPriv@@UIReentrancyModelProvider@@VFtmBase@23@@WRL@Microsoft@@QAE@XZ @ 0x101114CE
 * Callers:
 *     ??0ShellDropTarget@@QAE@XZ @ 0x10111485 (--0ShellDropTarget@@QAE@XZ.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QAE@XZ @ 0x100BF022 (--0FtmBase@WRL@Microsoft@@QAE@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

_DWORD *__thiscall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase>(
        _DWORD *this)
{
  int v2; // ecx

  this[2] = 0;
  this[4] = 0;
  this[3] = 0;
  this[6] = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  this[8] = 0;
  this[9] = 0;
  this[10] = 0;
  this[11] = 0;
  *this = &CWRLObjectWithGITSite::`vftable';
  this[5] = &CImmersiveShellComponentWithGITSite::`vftable'{for `IImmersiveShellComponent'};
  this[6] = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  Microsoft::WRL::FtmBase::FtmBase((Microsoft::WRL::FtmBase *)(this + 16));
  v2 = Microsoft::WRL::Details::ModuleBase::module_;
  this[21] = 1;
  *this = &ShellDropTarget::`vftable';
  this[5] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase>::`vftable'{for `IImmersiveShellComponent'};
  this[6] = &ShellDropTarget::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  this[13] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase>::`vftable'{for `IShellDropTarget'};
  this[14] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase>'};
  this[15] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithGITSite,IShellDropTarget,IDropOperationTargetPriv,IReentrancyModelProvider,Microsoft::WRL::FtmBase>::`vftable'{for `IReentrancyModelProvider'};
  this[16] = &ShellDropTarget::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 4))(*(_DWORD *)(*(_DWORD *)v2 + 4), v2);
  return this;
}
