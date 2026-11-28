/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UICustomPropertyProvider@Data@Xaml@UI@Windows@@UIPropertyValueProvider@Storage@Internal@8@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x69C57F8B
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWRLObjectWithSite@@UIItemCommand@Storage@Internal@Windows@@UICommand@Input@Xaml@UI@8@UIUICommandInvokedHandler@Popups@UI@8@UICustomPropertyProvider@Data@Xaml@UI@8@UIPropertyValueProvider@678@UICommandInvokeContext@@UICurrentItem@@@123@PAKPAPAU_GUID@@@Z @ 0x69C56C05 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCWR.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::UI::Xaml::Data::ICustomPropertyProvider,Windows::Internal::Storage::IPropertyValueProvider,ICommandInvokeContext,ICurrentItem>::FillArrayWithIid(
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
  *v3++ = _GUID_7c925755_3e48_42b4_8677_76372267033f.Data1;
  *v3++ = *(_DWORD *)&_GUID_7c925755_3e48_42b4_8677_76372267033f.Data2;
  *v3 = *(_DWORD *)_GUID_7c925755_3e48_42b4_8677_76372267033f.Data4;
  v3[1] = *(_DWORD *)&_GUID_7c925755_3e48_42b4_8677_76372267033f.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_77d5c21a_a519_423c_a2df_2e673f4114c7.Data1;
  *v4++ = *(_DWORD *)&_GUID_77d5c21a_a519_423c_a2df_2e673f4114c7.Data2;
  *v4 = *(_DWORD *)_GUID_77d5c21a_a519_423c_a2df_2e673f4114c7.Data4;
  v4[1] = *(_DWORD *)&_GUID_77d5c21a_a519_423c_a2df_2e673f4114c7.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_da8ad584_a35a_4fc8_9b72_47c6cc3e97db.Data1;
  *v5++ = *(_DWORD *)&_GUID_da8ad584_a35a_4fc8_9b72_47c6cc3e97db.Data2;
  *v5 = *(_DWORD *)_GUID_da8ad584_a35a_4fc8_9b72_47c6cc3e97db.Data4;
  v5[1] = *(_DWORD *)&_GUID_da8ad584_a35a_4fc8_9b72_47c6cc3e97db.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_240a7174_d653_4a1d_a6d3_d4943cfbfe3d.Data1;
  *v6++ = *(_DWORD *)&_GUID_240a7174_d653_4a1d_a6d3_d4943cfbfe3d.Data2;
  *v6 = *(_DWORD *)_GUID_240a7174_d653_4a1d_a6d3_d4943cfbfe3d.Data4;
  v6[1] = *(_DWORD *)&_GUID_240a7174_d653_4a1d_a6d3_d4943cfbfe3d.Data4[4];
  return result;
}
