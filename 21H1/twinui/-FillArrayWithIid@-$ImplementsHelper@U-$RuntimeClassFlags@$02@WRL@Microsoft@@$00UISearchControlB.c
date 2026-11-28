/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UISearchControlBroker@@UISearchControlBrokerLocal@@UISearchTypeAheadEventsSink@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10359213
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIServiceProvider@@UISearchControlBroker@@UISearchControlBrokerLocal@@UISearchTypeAheadEventsSink@@UIClosable@Foundation@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIServiceProvider@@UISearchControlBroker@@UISearchControlBrokerLocal@@UISearchTypeAheadEventsSink@@UIClosable@Foundation@Windows@@@123@PAKPAPAU_GUID@@@Z @ 0x10358B42 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UISe.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,ISearchControlBroker,ISearchControlBrokerLocal,ISearchTypeAheadEventsSink,Windows::Foundation::IClosable>::FillArrayWithIid(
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
  *v3++ = _GUID_1382fca2_6ff7_4775_b1af_87d3b3507e95.Data1;
  *v3++ = *(_DWORD *)&_GUID_1382fca2_6ff7_4775_b1af_87d3b3507e95.Data2;
  *v3 = *(_DWORD *)_GUID_1382fca2_6ff7_4775_b1af_87d3b3507e95.Data4;
  v3[1] = *(_DWORD *)&_GUID_1382fca2_6ff7_4775_b1af_87d3b3507e95.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_cfac4e7e_0aec_4b8f_a1e3_70bec876d886.Data1;
  *v4++ = *(_DWORD *)&_GUID_cfac4e7e_0aec_4b8f_a1e3_70bec876d886.Data2;
  *v4 = *(_DWORD *)_GUID_cfac4e7e_0aec_4b8f_a1e3_70bec876d886.Data4;
  v4[1] = *(_DWORD *)&_GUID_cfac4e7e_0aec_4b8f_a1e3_70bec876d886.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_f19ff2c5_43ff_43a0_9290_c321a96c9bd9.Data1;
  *v5++ = *(_DWORD *)&_GUID_f19ff2c5_43ff_43a0_9290_c321a96c9bd9.Data2;
  *v5 = *(_DWORD *)_GUID_f19ff2c5_43ff_43a0_9290_c321a96c9bd9.Data4;
  v5[1] = *(_DWORD *)&_GUID_f19ff2c5_43ff_43a0_9290_c321a96c9bd9.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data1;
  *v6++ = *(_DWORD *)&_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data2;
  *v6 = *(_DWORD *)_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data4;
  v6[1] = *(_DWORD *)&_GUID_30d5a829_7fa4_4026_83bb_d75bae4ea99e.Data4[4];
  return result;
}
