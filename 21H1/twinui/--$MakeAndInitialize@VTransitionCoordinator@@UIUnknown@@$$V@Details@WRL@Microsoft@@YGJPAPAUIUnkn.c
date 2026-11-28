/*
 * XREFs of ??$MakeAndInitialize@VTransitionCoordinator@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10118EC8
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VTransitionCoordinator@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10118E70 (-CreateInstance@-$SimpleClassFactory@VTransitionCoordinator@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@UAGKXZ @ 0x100AB530 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImm_ea_100AB530.c)
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?RuntimeClassInitialize@TransitionCoordinator@@QAEJXZ @ 0x10118F3F (-RuntimeClassInitialize@TransitionCoordinator@@QAEJXZ.c)
 *     ??0TransitionCoordinator@@QAE@XZ @ 0x10118F8F (--0TransitionCoordinator@@QAE@XZ.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCImmersiveShellComponentWithSite@@@Details@23@UITransitionCoordinator@@UITabletModeChangeListener@@UITimerCallback@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x103BA729 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Impleme_ea_103BA729.c)
 */

int __usercall Microsoft::WRL::Details::MakeAndInitialize<TransitionCoordinator,IUnknown,>@<eax>(
        TransitionCoordinator **a1@<ecx>,
        const GUID *a2@<edi>)
{
  TransitionCoordinator *v3; // eax
  TransitionCoordinator *v4; // edi
  int CanCastTo; // ebx
  int v6; // edx
  int v7; // ecx
  const GUID *v10; // [esp+0h] [ebp-8h]

  *a1 = 0;
  v3 = (TransitionCoordinator *)operator new(0x130u, (const struct std::nothrow_t *)std::nothrow);
  if ( !v3 )
    return -2147024882;
  v4 = TransitionCoordinator::TransitionCoordinator(v3);
  CanCastTo = TransitionCoordinator::RuntimeClassInitialize(v4);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0;
    if ( InlineIsEqualGUID(a2, v10) )
    {
      *a1 = v4;
      (*(void (__thiscall **)(_DWORD, TransitionCoordinator *))(*(_DWORD *)v4 + 4))(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithSite>,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::CanCastTo(
                    v6,
                    a1,
                    v7);
      if ( CanCastTo >= 0 )
        (*(void (__thiscall **)(_DWORD, TransitionCoordinator *))(*(_DWORD *)*a1 + 4))(
          *(_DWORD *)(*(_DWORD *)*a1 + 4),
          *a1);
    }
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,ITransitionCoordinator,ITabletModeChangeListener,ITimerCallback>::Release((int)v4);
  return CanCastTo;
}
