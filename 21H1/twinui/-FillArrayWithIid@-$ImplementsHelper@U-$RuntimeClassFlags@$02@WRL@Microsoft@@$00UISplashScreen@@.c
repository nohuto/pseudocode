/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10314A5A
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIComponentUIHostedActivationManager@@UICoreWindowFactoryPriv@@UISplashScreen@@UIServiceProvider@@UIComponentUIHostedActivationManagerTest@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10314A17 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIComponentUIHos.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ISplashScreen,IServiceProvider,IComponentUIHostedActivationManagerTest,IObjectWithWindow>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi
  unsigned int *v5; // edi
  unsigned int *v6; // edi
  int result; // eax

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_0e0da070_2224_4934_8090_041f7ff223eb.Data1;
  *v3++ = *(_DWORD *)&_GUID_0e0da070_2224_4934_8090_041f7ff223eb.Data2;
  *v3 = *(_DWORD *)_GUID_0e0da070_2224_4934_8090_041f7ff223eb.Data4;
  v3[1] = *(_DWORD *)&_GUID_0e0da070_2224_4934_8090_041f7ff223eb.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data1;
  *v4++ = *(_DWORD *)&_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2;
  *v4 = *(_DWORD *)_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4;
  v4[1] = *(_DWORD *)&_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_376d6176_2a20_460c_8d05_55970e042158.Data1;
  *v5++ = *(_DWORD *)&_GUID_376d6176_2a20_460c_8d05_55970e042158.Data2;
  *v5 = *(_DWORD *)_GUID_376d6176_2a20_460c_8d05_55970e042158.Data4;
  v5[1] = *(_DWORD *)&_GUID_376d6176_2a20_460c_8d05_55970e042158.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data1;
  *v6++ = *(_DWORD *)&_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data2;
  *v6 = *(_DWORD *)_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data4;
  v6[1] = *(_DWORD *)&_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data4[4];
  return result;
}
