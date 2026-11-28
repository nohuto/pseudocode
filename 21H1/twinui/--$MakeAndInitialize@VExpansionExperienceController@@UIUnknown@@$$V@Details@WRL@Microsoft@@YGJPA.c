/*
 * XREFs of ??$MakeAndInitialize@VExpansionExperienceController@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x10118098
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VExpansionExperienceController@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x10118040 (-CreateInstance@-$SimpleClassFactory@VExpansionExperienceController@@$0A@@WRL@Microsoft@@UAGJPAU.c)
 * Callees:
 *     _InlineIsEqualGUID@8 @ 0x100BFB9E (_InlineIsEqualGUID@8.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@UIImmersiveWindowMessageNotification@@@Details@WRL@Microsoft@@UAGKXZ @ 0x10108580 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISoftLandingExper.c)
 *     ?RuntimeClassInitialize@ExpansionExperienceController@@QAEJXZ @ 0x10118113 (-RuntimeClassInitialize@ExpansionExperienceController@@QAEJXZ.c)
 *     ??0ExpansionExperienceController@@QAE@XZ @ 0x10118177 (--0ExpansionExperienceController@@QAE@XZ.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@23@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10119EB0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$Implements@U-$Ru.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x10126568 (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIExpansionExperience@ContentDeliveryManager@UI@Internal@Windows@@UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@IAEJABU_GUID@@PAPAXPA_N@Z @ 0x10240CF0 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIExpansionExperience@.c)
 */

int __usercall Microsoft::WRL::Details::MakeAndInitialize<ExpansionExperienceController,IUnknown,>@<eax>(
        ExpansionExperienceController **a1@<ecx>,
        const GUID *a2@<edi>)
{
  ExpansionExperienceController *v3; // eax
  ExpansionExperienceController *v4; // edi
  int CanCastTo; // ebx
  void (__thiscall *v6)(_DWORD, ExpansionExperienceController *); // esi
  int v8; // ecx
  const GUID *v10; // [esp-4h] [ebp-Ch]
  const GUID *v11; // [esp+0h] [ebp-8h]
  const GUID *v12; // [esp+0h] [ebp-8h]

  *a1 = 0;
  v3 = (ExpansionExperienceController *)operator new(0x4Cu, (const struct std::nothrow_t *)std::nothrow);
  if ( !v3 )
    return -2147024882;
  v4 = ExpansionExperienceController::ExpansionExperienceController(v3);
  CanCastTo = ExpansionExperienceController::RuntimeClassInitialize(v4);
  if ( CanCastTo >= 0 )
  {
    *a1 = 0;
    if ( InlineIsEqualGUID(a2, v11) || InlineIsEqualGUID(v10, v12) )
    {
      *a1 = v4;
      v6 = *(void (__thiscall **)(_DWORD, ExpansionExperienceController *))(*(_DWORD *)v4 + 4);
      if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::AddRef )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,IInspectable,CWRLObjectWithSite,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,ISplashScreenUI,IComponentUIEventHandler>>::AddRef(v4);
      else
        v6(*(_DWORD *)(*(_DWORD *)v4 + 4), v4);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::UI::ContentDeliveryManager::IExpansionExperience,IWeakReferenceSource,CImmersiveShellComponentWithGITSite>::CanCastTo(
                    v4,
                    v8,
                    a1,
                    v8);
      if ( CanCastTo >= 0 )
        (*(void (__thiscall **)(_DWORD, ExpansionExperienceController *))(*(_DWORD *)*a1 + 4))(
          *(_DWORD *)(*(_DWORD *)*a1 + 4),
          *a1);
    }
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::SoftLanding::ISoftLandingExperience,CImmersiveShellComponentWithGITSite,IImmersiveWindowMessageNotification>::Release((int)v4);
  return CanCastTo;
}
