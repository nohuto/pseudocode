/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x101B535D
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIHostedApplicationActivationManager@@UIHostedApplicationActivationManager2@@U?$ChainInterfaces@UIHostedApplicationActivationManagerPrivateCallbacks@@UISplashScreen@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UICoreWindowFactoryPriv@@UIServiceProvider@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x101B53CB (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIHo_ea_101B53CB.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<IHostedApplicationActivationManagerPrivateCallbacks,ISplashScreen,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ICoreWindowFactoryPriv,IServiceProvider,IObjectWithWindow>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi
  unsigned int *v5; // edi
  unsigned int *v6; // edi
  unsigned int *v7; // edi
  int result; // eax

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_171fea36_96b5_4075_a9b5_b6ede42761bc.Data1;
  *v3++ = *(_DWORD *)&_GUID_171fea36_96b5_4075_a9b5_b6ede42761bc.Data2;
  *v3 = *(_DWORD *)_GUID_171fea36_96b5_4075_a9b5_b6ede42761bc.Data4;
  v3[1] = *(_DWORD *)&_GUID_171fea36_96b5_4075_a9b5_b6ede42761bc.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_0e0da070_2224_4934_8090_041f7ff223eb.Data1;
  *v4++ = *(_DWORD *)&_GUID_0e0da070_2224_4934_8090_041f7ff223eb.Data2;
  *v4 = *(_DWORD *)_GUID_0e0da070_2224_4934_8090_041f7ff223eb.Data4;
  v4[1] = *(_DWORD *)&_GUID_0e0da070_2224_4934_8090_041f7ff223eb.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11.Data1;
  *v5++ = *(_DWORD *)&_GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11.Data2;
  *v5 = *(_DWORD *)_GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11.Data4;
  v5[1] = *(_DWORD *)&_GUID_087ca5a4_8cfc_4264_b39d_da2bb2583a11.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  *v6++ = _GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data1;
  *v6++ = *(_DWORD *)&_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2;
  *v6 = *(_DWORD *)_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4;
  v6[1] = *(_DWORD *)&_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4];
  v7 = (unsigned int *)(a2 + 16 * (v2 + 4));
  result = v2 + 5;
  *a1 = result;
  *v7++ = _GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data1;
  *v7++ = *(_DWORD *)&_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data2;
  *v7 = *(_DWORD *)_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data4;
  v7[1] = *(_DWORD *)&_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data4[4];
  return result;
}
