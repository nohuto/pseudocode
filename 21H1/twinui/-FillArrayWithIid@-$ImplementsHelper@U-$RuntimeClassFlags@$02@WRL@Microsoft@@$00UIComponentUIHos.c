/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10314A17
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U?$ImplementsMarker@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIInspectable@@VCWRLObjectWithSite@@UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@WRL@Microsoft@@@Details@23@UIWeakReferenceSource@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISplashScreenUI@@UIComponentUIEventHandler@@@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10314AB7 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@U-$_ea_10314AB7.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10314A5A (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISplashScreen@@.c)
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IComponentUIHostedActivationManager,ICoreWindowFactoryPriv,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_9ec2ec55_f41e_436c_9522_fe01f11d5783.Data1;
  *v3++ = *(_DWORD *)&_GUID_9ec2ec55_f41e_436c_9522_fe01f11d5783.Data2;
  *v3 = *(_DWORD *)_GUID_9ec2ec55_f41e_436c_9522_fe01f11d5783.Data4;
  v3[1] = *(_DWORD *)&_GUID_9ec2ec55_f41e_436c_9522_fe01f11d5783.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *a1 = v2 + 2;
  *v4++ = _GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11.Data1;
  *v4++ = *(_DWORD *)&_GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11.Data2;
  *v4 = *(_DWORD *)_GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11.Data4;
  v4[1] = *(_DWORD *)&_GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11.Data4[4];
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>::FillArrayWithIid(
           a1,
           a2);
}
