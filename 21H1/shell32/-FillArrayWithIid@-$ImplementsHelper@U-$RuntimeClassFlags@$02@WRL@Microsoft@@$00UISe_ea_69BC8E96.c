/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@567@UIObjectWithWindow@@VCWRLObjectWithSite@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x69BC8E96
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBindableVector@Interop@Xaml@UI@Windows@@UIBindableObservableVector@5678@UIBindableIterable@5678@UICustomPropertyProvider@Data@678@UIPropertyValueProvider@Storage@Internal@8@UISetCustomPropertyProvider@Storage@Internal@8@UINotifyPropertyChanged@Data@678@UIObjectWithItemCollection@@U?$Implements@U?$RuntimeClassFlags@$02@WRL@Microsoft@@UIAsyncResetTaskCallback@@UICollectionEventSink@@UISetItemValueProvider@Storage@Internal@Windows@@UIVirtualizedVector@789@UIObjectWithWindow@@VCWRLObjectWithSite@@@23@@123@PAKPAPAU_GUID@@@Z @ 0x69BC5C4A (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIBi.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Internal::Storage::ISetItemValueProvider,Windows::Internal::Storage::IVirtualizedVector,IObjectWithWindow,CWRLObjectWithSite>::FillArrayWithIid(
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
  *v4++ = _GUID_19bb3ad7_c0f3_42cc_ae21_c7b976fb3bea.Data1;
  *v4++ = *(_DWORD *)&_GUID_19bb3ad7_c0f3_42cc_ae21_c7b976fb3bea.Data2;
  *v4 = *(_DWORD *)_GUID_19bb3ad7_c0f3_42cc_ae21_c7b976fb3bea.Data4;
  v4[1] = *(_DWORD *)&_GUID_19bb3ad7_c0f3_42cc_ae21_c7b976fb3bea.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data1;
  *v5++ = *(_DWORD *)&_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data2;
  *v5 = *(_DWORD *)_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data4;
  v5[1] = *(_DWORD *)&_GUID_b482cd93_28d0_4f19_b018_d0bd02102dcc.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data1;
  *v6++ = *(_DWORD *)&_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2;
  *v6 = *(_DWORD *)_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4;
  v6[1] = *(_DWORD *)&_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4];
  return result;
}
