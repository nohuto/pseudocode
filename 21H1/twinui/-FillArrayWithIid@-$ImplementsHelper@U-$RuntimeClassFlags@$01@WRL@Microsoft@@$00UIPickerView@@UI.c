/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10303D85
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10303D42 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00UINavigatingView.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler>::FillArrayWithIid(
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
  *v3++ = _GUID_e18da45b_af45_4c47_9532_45a63e2fd220.Data1;
  *v3++ = *(_DWORD *)&_GUID_e18da45b_af45_4c47_9532_45a63e2fd220.Data2;
  *v3 = *(_DWORD *)_GUID_e18da45b_af45_4c47_9532_45a63e2fd220.Data4;
  v3[1] = *(_DWORD *)&_GUID_e18da45b_af45_4c47_9532_45a63e2fd220.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_96b30c8d_548a_4253_a701_6bba919ef08f.Data1;
  *v4++ = *(_DWORD *)&_GUID_96b30c8d_548a_4253_a701_6bba919ef08f.Data2;
  *v4 = *(_DWORD *)_GUID_96b30c8d_548a_4253_a701_6bba919ef08f.Data4;
  v4[1] = *(_DWORD *)&_GUID_96b30c8d_548a_4253_a701_6bba919ef08f.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_a5aac9b0_24b4_4376_826e_fe8551c70025.Data1;
  *v5++ = *(_DWORD *)&_GUID_a5aac9b0_24b4_4376_826e_fe8551c70025.Data2;
  *v5 = *(_DWORD *)_GUID_a5aac9b0_24b4_4376_826e_fe8551c70025.Data4;
  v5[1] = *(_DWORD *)&_GUID_a5aac9b0_24b4_4376_826e_fe8551c70025.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_42841501_194f_478f_9b4c_78985419da53.Data1;
  *v6++ = *(_DWORD *)&_GUID_42841501_194f_478f_9b4c_78985419da53.Data2;
  *v6 = *(_DWORD *)_GUID_42841501_194f_478f_9b4c_78985419da53.Data4;
  v6[1] = *(_DWORD *)&_GUID_42841501_194f_478f_9b4c_78985419da53.Data4[4];
  return result;
}
