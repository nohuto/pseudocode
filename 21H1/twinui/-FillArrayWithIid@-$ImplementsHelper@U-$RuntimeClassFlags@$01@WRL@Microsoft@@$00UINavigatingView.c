/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10303D42
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10303C4E (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$C_ea_10303C4E.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10303D85 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIPickerView@@UI.c)
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_474144a1_db67_4e85_8356_b735e3444c3f.Data1;
  *v3++ = *(_DWORD *)&_GUID_474144a1_db67_4e85_8356_b735e3444c3f.Data2;
  *v3 = *(_DWORD *)_GUID_474144a1_db67_4e85_8356_b735e3444c3f.Data4;
  v3[1] = *(_DWORD *)&_GUID_474144a1_db67_4e85_8356_b735e3444c3f.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *a1 = v2 + 2;
  *v4++ = _GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059.Data1;
  *v4++ = *(_DWORD *)&_GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059.Data2;
  *v4 = *(_DWORD *)_GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059.Data4;
  v4[1] = *(_DWORD *)&_GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059.Data4[4];
  return Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler>::FillArrayWithIid(
           a1,
           a2);
}
