/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIItemEventSink@@UIItemCommandServices@Storage@Internal@Windows@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x69BC8DDD
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@8@UINotifyPropertyChanged@Data@Xaml@UI@8@UIPropertyValueProvider@678@UIItemEventSink@@UIItemCommandServices@678@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIObjectWithItem@@UISetCustomPropertyProvider@Storage@Internal@Windows@@UICustomPropertyProvider@Data@Xaml@UI@8@UINotifyPropertyChanged@Data@Xaml@UI@8@UIPropertyValueProvider@678@UIItemEventSink@@UIItemCommandServices@678@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@23@VCWRLObjectWithSite@@@123@PAKPAPAU_GUID@@@Z @ 0x69BC5DAA (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIOb.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISetItemValueProvider@Storage@Internal@Windows@@UIBindingPhaseHandler@567@UIItemImageInfo@@UIObjectWithWindow@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x69BC8E39 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISetItemValuePr.c)
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IItemEventSink,Windows::Internal::Storage::IItemCommandServices,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>,CWRLObjectWithSite>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi
  unsigned int *v5; // edi
  int result; // eax

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c.Data1;
  *v3++ = *(_DWORD *)&_GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c.Data2;
  *v3 = *(_DWORD *)_GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c.Data4;
  v3[1] = *(_DWORD *)&_GUID_9d6dcf9e_4068_46ea_9ac3_ef709bb2fe1c.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *a1 = v2 + 2;
  *v4++ = _GUID_2e1e92c3_3b26_4d57_ade3_61c78ce60ad9.Data1;
  *v4++ = *(_DWORD *)&_GUID_2e1e92c3_3b26_4d57_ade3_61c78ce60ad9.Data2;
  *v4 = *(_DWORD *)_GUID_2e1e92c3_3b26_4d57_ade3_61c78ce60ad9.Data4;
  v4[1] = *(_DWORD *)&_GUID_2e1e92c3_3b26_4d57_ade3_61c78ce60ad9.Data4[4];
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IBindingPhaseHandler,IItemImageInfo,IObjectWithWindow>::FillArrayWithIid(
    a1,
    a2);
  v5 = (unsigned int *)(a2 + 16 * *a1);
  result = *a1 + 1;
  *a1 = result;
  *v5++ = _GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data1;
  *v5++ = *(_DWORD *)&_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2;
  *v5 = *(_DWORD *)_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4;
  v5[1] = *(_DWORD *)&_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4];
  return result;
}
