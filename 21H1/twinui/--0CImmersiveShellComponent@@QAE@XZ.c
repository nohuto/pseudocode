/*
 * XREFs of ??0CImmersiveShellComponent@@QAE@XZ @ 0x100C8FD7
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent@@UIInputHostLayoutChanges@@UIImmersiveShellHookNotification@@UITabletModeChangeListener@@@WRL@Microsoft@@QAE@XZ @ 0x101414FC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCImmersiveShellComponent@@UIInputHost.c)
 * Callees:
 *     <none>
 */

CImmersiveShellComponent *__thiscall CImmersiveShellComponent::CImmersiveShellComponent(CImmersiveShellComponent *this)
{
  *(_DWORD *)this = &CImmersiveShellComponent::`vftable'{for `IImmersiveShellComponent'};
  *((_DWORD *)this + 1) = &FullscreenCXHExperienceManagerBase::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>'};
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  return this;
}
