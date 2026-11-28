/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x69AB3433
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIChangeNotifySource@@UIChangeNotifySource2@@UIOplockNotifySource@@UIPersistIDList@@UIOplockCallback@@@123@PAKPAPAU_GUID@@@Z @ 0x69AB2791 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UICh.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IChangeNotifySource2,IOplockNotifySource,IPersistIDList,IOplockCallback>::FillArrayWithIid(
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
  *v3++ = _GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed.Data1;
  *v3++ = *(_DWORD *)&_GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed.Data2;
  *v3 = *(_DWORD *)_GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed.Data4;
  v3[1] = *(_DWORD *)&_GUID_ba4765cb_6aa6_4dda_8736_0e73f21be4ed.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_c4377cce_c8d9_491d_aed5_7ab935be7ea5.Data1;
  *v4++ = *(_DWORD *)&_GUID_c4377cce_c8d9_491d_aed5_7ab935be7ea5.Data2;
  *v4 = *(_DWORD *)_GUID_c4377cce_c8d9_491d_aed5_7ab935be7ea5.Data4;
  v4[1] = *(_DWORD *)&_GUID_c4377cce_c8d9_491d_aed5_7ab935be7ea5.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5.Data1;
  *v5++ = *(_DWORD *)&_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5.Data2;
  *v5 = *(_DWORD *)_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5.Data4;
  v5[1] = *(_DWORD *)&_GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_f91c92b6_5dd8_4745_ba2c_8999ff66cb16.Data1;
  *v6++ = *(_DWORD *)&_GUID_f91c92b6_5dd8_4745_ba2c_8999ff66cb16.Data2;
  *v6 = *(_DWORD *)_GUID_f91c92b6_5dd8_4745_ba2c_8999ff66cb16.Data4;
  v6[1] = *(_DWORD *)&_GUID_f91c92b6_5dd8_4745_ba2c_8999ff66cb16.Data4[4];
  return result;
}
