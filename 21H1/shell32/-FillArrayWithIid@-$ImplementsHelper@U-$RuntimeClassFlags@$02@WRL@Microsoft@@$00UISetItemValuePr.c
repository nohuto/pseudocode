/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x69BC8E39
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIItemEventSink@@UIItemCommandServices@Storage@Internal@Windows@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x69BC8DDD (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIItemEventSink@.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>::FillArrayWithIid(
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
  *v3++ = _GUID_9715007e_ea54_470a_aa65_c31cadde5c75.Data1;
  *v3++ = *(_DWORD *)&_GUID_9715007e_ea54_470a_aa65_c31cadde5c75.Data2;
  *v3 = *(_DWORD *)_GUID_9715007e_ea54_470a_aa65_c31cadde5c75.Data4;
  v3[1] = *(_DWORD *)&_GUID_9715007e_ea54_470a_aa65_c31cadde5c75.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_a62e9400_989f_45bd_99b5_81aa07e40f24.Data1;
  *v4++ = *(_DWORD *)&_GUID_a62e9400_989f_45bd_99b5_81aa07e40f24.Data2;
  *v4 = *(_DWORD *)_GUID_a62e9400_989f_45bd_99b5_81aa07e40f24.Data4;
  v4[1] = *(_DWORD *)&_GUID_a62e9400_989f_45bd_99b5_81aa07e40f24.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_53ae6290_b43f_4449_b432_f631bc6d9bd2.Data1;
  *v5++ = *(_DWORD *)&_GUID_53ae6290_b43f_4449_b432_f631bc6d9bd2.Data2;
  *v5 = *(_DWORD *)_GUID_53ae6290_b43f_4449_b432_f631bc6d9bd2.Data4;
  v5[1] = *(_DWORD *)&_GUID_53ae6290_b43f_4449_b432_f631bc6d9bd2.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data1;
  *v6++ = *(_DWORD *)&_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data2;
  *v6 = *(_DWORD *)_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data4;
  v6[1] = *(_DWORD *)&_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data4[4];
  return result;
}
