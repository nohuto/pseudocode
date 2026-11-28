/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10303C91
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10303C0B (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$ChainInterfac.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::FillArrayWithIid(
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
  *v3++ = _GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644.Data1;
  *v3++ = *(_DWORD *)&_GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644.Data2;
  *v3 = *(_DWORD *)_GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644.Data4;
  v3[1] = *(_DWORD *)&_GUID_7b0b9bca_d006_4c7e_8d75_9fcd1c4a7644.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_1806fe01_f1f4_4a84_b242_7967f3b566e4.Data1;
  *v4++ = *(_DWORD *)&_GUID_1806fe01_f1f4_4a84_b242_7967f3b566e4.Data2;
  *v4 = *(_DWORD *)_GUID_1806fe01_f1f4_4a84_b242_7967f3b566e4.Data4;
  v4[1] = *(_DWORD *)&_GUID_1806fe01_f1f4_4a84_b242_7967f3b566e4.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_6cdfaf21_49cb_4133_8bf5_922a49533bb1.Data1;
  *v5++ = *(_DWORD *)&_GUID_6cdfaf21_49cb_4133_8bf5_922a49533bb1.Data2;
  *v5 = *(_DWORD *)_GUID_6cdfaf21_49cb_4133_8bf5_922a49533bb1.Data4;
  v5[1] = *(_DWORD *)&_GUID_6cdfaf21_49cb_4133_8bf5_922a49533bb1.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  *v6++ = _GUID_1af3a467_214f_4298_908e_06b03e0b39f9.Data1;
  *v6++ = *(_DWORD *)&_GUID_1af3a467_214f_4298_908e_06b03e0b39f9.Data2;
  *v6 = *(_DWORD *)_GUID_1af3a467_214f_4298_908e_06b03e0b39f9.Data4;
  v6[1] = *(_DWORD *)&_GUID_1af3a467_214f_4298_908e_06b03e0b39f9.Data4[4];
  v7 = (unsigned int *)(a2 + 16 * (v2 + 4));
  result = v2 + 5;
  *a1 = result;
  *v7++ = _GUID_cde725b0_ccc9_4519_917e_325d72fab4ce.Data1;
  *v7++ = *(_DWORD *)&_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce.Data2;
  *v7 = *(_DWORD *)_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce.Data4;
  v7[1] = *(_DWORD *)&_GUID_cde725b0_ccc9_4519_917e_325d72fab4ce.Data4[4];
  return result;
}
