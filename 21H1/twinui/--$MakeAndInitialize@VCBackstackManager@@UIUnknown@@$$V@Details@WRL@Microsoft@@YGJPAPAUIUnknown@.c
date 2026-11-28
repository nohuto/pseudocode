/*
 * XREFs of ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x1011B2C8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCBackstackManager@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x1011B270 (-CreateInstance@-$SimpleClassFactory@VCBackstackManager@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@AB.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIImmersiveMonitorNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIAudioFlyoutController@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100ABEB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100ABEB0.c)
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@CBackstackManager@@QAEJXZ @ 0x1011B33C (-RuntimeClassInitialize@CBackstackManager@@QAEJXZ.c)
 *     ??0CBackstackManager@@QAE@XZ @ 0x1011B3F5 (--0CBackstackManager@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@U?$ChainInterfaces@UIImmersiveBackstackManagerPriv@@UIImmersiveBackstackManager@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIImmersiveBackstackSettings@@UIImmersiveApplicationNotification@@UIAppSwitcherNotification@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x101D4EA7 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_101D4EA7.c)
 */

int __usercall Microsoft::WRL::Details::MakeAndInitialize<CBackstackManager,IUnknown,>@<eax>(
        IUnknown **a1@<ecx>,
        const GUID *a2@<edi>)
{
  CBackstackManager *v3; // eax
  IUnknown *v4; // edi
  int CanCastTo; // ebx
  int v6; // edx
  int v7; // ecx
  const GUID *v10; // [esp+0h] [ebp-8h]

  *a1 = 0;
  v3 = (CBackstackManager *)operator new(0x7Cu, (const struct std::nothrow_t *)std::nothrow);
  if ( !v3 )
    return -2147024882;
  v4 = (IUnknown *)CBackstackManager::CBackstackManager(v3);
  CanCastTo = CBackstackManager::RuntimeClassInitialize(v4);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0;
    if ( InlineIsEqualGUID(a2, v10) )
    {
      *a1 = v4;
      ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))v4->AddRef)(v4->AddRef, v4);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,Microsoft::WRL::ChainInterfaces<IImmersiveBackstackManagerPriv,IImmersiveBackstackManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveBackstackSettings,IImmersiveApplicationNotification,IAppSwitcherNotification>::CanCastTo(
                    v6,
                    a1,
                    v7);
      if ( CanCastTo >= 0 )
        ((void (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *))(*a1)->AddRef)((*a1)->AddRef, *a1);
    }
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IImmersiveMonitorNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IAudioFlyoutController>::Release((int)v4);
  return CanCastTo;
}
