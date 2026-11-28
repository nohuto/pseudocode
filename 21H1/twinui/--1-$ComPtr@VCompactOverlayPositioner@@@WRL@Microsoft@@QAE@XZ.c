/*
 * XREFs of ??1?$ComPtr@VCompactOverlayPositioner@@@WRL@Microsoft@@QAE@XZ @ 0x101EA2A3
 * Callers:
 *     ??$MakeAndInitialize@VCompactOverlayPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x100E9688 (--$MakeAndInitialize@VCompactOverlayPositioner@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIU.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AB530 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100AB530.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall Microsoft::WRL::ComPtr<CompactOverlayPositioner>::~ComPtr<CompactOverlayPositioner>(int *this)
{
  int v1; // edx
  unsigned int (__stdcall *v2)(int); // esi

  v1 = *this;
  if ( *this )
  {
    *this = 0;
    v2 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v1 + 8);
    if ( v2 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, int))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
