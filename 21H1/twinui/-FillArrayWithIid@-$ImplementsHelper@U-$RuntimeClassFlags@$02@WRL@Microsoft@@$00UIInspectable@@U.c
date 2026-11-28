/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10320932
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ChainInterfaces@UIHostedApplicationBridgeWindow@@UIHostedApplicationFrameWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIWeakReferenceSource@@UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10320882 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$C_ea_10320882.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x103208D5 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIInputObject@@U.c)
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInspectable,IObjectWithWindow,CWRLObjectWithSite,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi
  unsigned int *v5; // edi

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
  *v3++ = *(_DWORD *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2;
  *v3 = *(_DWORD *)_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
  v3[1] = *(_DWORD *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data1;
  *v4++ = *(_DWORD *)&_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data2;
  *v4 = *(_DWORD *)_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data4;
  v4[1] = *(_DWORD *)&_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *a1 = v2 + 3;
  *v5++ = _GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data1;
  *v5++ = *(_DWORD *)&_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2;
  *v5 = *(_DWORD *)_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4;
  v5[1] = *(_DWORD *)&_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4];
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::FillArrayWithIid(
           a1,
           a2);
}
