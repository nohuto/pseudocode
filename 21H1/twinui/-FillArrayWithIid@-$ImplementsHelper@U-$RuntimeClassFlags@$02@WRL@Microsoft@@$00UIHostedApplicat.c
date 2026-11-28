/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIHostedApplicationEventSink@@UIWeakReferenceSource@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x101A4086
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@123@PAKPAPAU_GUID@@@Z @ 0x101A3628 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHo.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationEventSink,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::FillArrayWithIid(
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
  *v3++ = _GUID_fa8ed4ba_58b2_488d_83bd_3fde3dce6478.Data1;
  *v3++ = *(_DWORD *)&_GUID_fa8ed4ba_58b2_488d_83bd_3fde3dce6478.Data2;
  *v3 = *(_DWORD *)_GUID_fa8ed4ba_58b2_488d_83bd_3fde3dce6478.Data4;
  v3[1] = *(_DWORD *)&_GUID_fa8ed4ba_58b2_488d_83bd_3fde3dce6478.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  *v4++ = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  *v4 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  v4[1] = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a.Data1;
  *v5++ = *(_DWORD *)&_GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a.Data2;
  *v5 = *(_DWORD *)_GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a.Data4;
  v5[1] = *(_DWORD *)&_GUID_51e25ffb_b912_486a_a461_9d25cf6b8b4a.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_a6087428_3be3_4d73_b308_7c04a540bf1a.Data1;
  *v6++ = *(_DWORD *)&_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a.Data2;
  *v6 = *(_DWORD *)_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a.Data4;
  v6[1] = *(_DWORD *)&_GUID_a6087428_3be3_4d73_b308_7c04a540bf1a.Data4[4];
  return result;
}
