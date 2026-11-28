/*
 * XREFs of ??$MakeAndInitialize@VShellTargetingTracker@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011B558
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VShellTargetingTracker@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011B500 (-CreateInstance@-$SimpleClassFactory@VShellTargetingTracker@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIComponentUIPluginInternal@@UIComponentUIPlugin@@UIRetrieveViewCUIEventHandle@@UIComponentUIPlugin_CompositionIslands@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x100ABE50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100ABE50.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithGITSite@@UIShellTargetingTracker@@UIShellTargetingContractManager@@UIApplicationViewChangeListener@@UIShellTargetingTrackerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@UAGJABU_GUID@@PAPAX@Z @ 0x100BFA50 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiv.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@ShellTargetingTracker@@QAEJXZ @ 0x1011B5D3 (-RuntimeClassInitialize@ShellTargetingTracker@@QAEJXZ.c)
 *     ??0ShellTargetingTracker@@QAE@XZ @ 0x1011B623 (--0ShellTargetingTracker@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 */

int __thiscall Microsoft::WRL::Details::MakeAndInitialize<ShellTargetingTracker,IUnknown,>(struct _GUID *this)
{
  ShellTargetingTracker *v2; // eax
  ShellTargetingTracker *v3; // esi
  int v4; // edi
  int Interface; // eax
  unsigned int (__stdcall *v6)(int); // ebx

  this->Data1 = 0;
  v2 = (ShellTargetingTracker *)operator new(0xA4u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v2 )
    return -2147024882;
  v3 = ShellTargetingTracker::ShellTargetingTracker(v2);
  v4 = ShellTargetingTracker::RuntimeClassInitialize(v3);
  if ( v4 >= 0 )
  {
    if ( **(int (__userpurge ***)@<eax>(const struct _GUID *@<ebx>, int, int, _DWORD *))v3 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IShellTargetingTracker,IShellTargetingContractManager,IApplicationViewChangeListener,IShellTargetingTrackerPrivate,Microsoft::WRL::FtmBase>::QueryInterface(
                    this,
                    (int)v3,
                    (int)&_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    else
      Interface = (**(int (__thiscall ***)(_DWORD, ShellTargetingTracker *, GUID *, struct _GUID *))v3)(
                    **(_DWORD **)v3,
                    v3,
                    &_GUID_00000000_0000_0000_c000_000000000046,
                    this);
    v4 = Interface;
  }
  if ( v3 )
  {
    v6 = *(unsigned int (__stdcall **)(int))(*(_DWORD *)v3 + 8);
    if ( v6 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,IComponentUIPlugin_CompositionIslands,Microsoft::WRL::FtmBase>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithGITSite,IComponentUIPluginInternal,IComponentUIPlugin,IRetrieveViewCUIEventHandle,IComponentUIPlugin_CompositionIslands,Microsoft::WRL::FtmBase>::Release((int)v3);
    else
      ((void (__thiscall *)(_DWORD, ShellTargetingTracker *))v6)(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  }
  return v4;
}
