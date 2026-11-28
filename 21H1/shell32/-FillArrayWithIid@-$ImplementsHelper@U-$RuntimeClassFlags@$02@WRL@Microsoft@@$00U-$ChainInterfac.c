/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ChainInterfaces@UITransferSource2@@UITransferSource@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIWeakReferenceSource@@UIFileOperationContextConsumer@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x69AC50E4
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UITransferSource2@@UITransferSource@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIFileOperationContextConsumer@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U?$ChainInterfaces@UITransferSource2@@UITransferSource@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIFileOperationContextConsumer@@@123@PAKPAPAU_GUID@@@Z @ 0x69AC48BB (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@U-$C.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::ChainInterfaces<ITransferSource2,ITransferSource,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IWeakReferenceSource,IFileOperationContextConsumer>::FillArrayWithIid(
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
  *v3++ = _GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5.Data1;
  *v3++ = *(_DWORD *)&_GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5.Data2;
  *v3 = *(_DWORD *)_GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5.Data4;
  v3[1] = *(_DWORD *)&_GUID_d6b78e20_b98a_49fa_ae7e_2ba7fce522f5.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_00adb003_bde9_45c6_8e29_d09f9353e108.Data1;
  *v4++ = *(_DWORD *)&_GUID_00adb003_bde9_45c6_8e29_d09f9353e108.Data2;
  *v4 = *(_DWORD *)_GUID_00adb003_bde9_45c6_8e29_d09f9353e108.Data4;
  v4[1] = *(_DWORD *)&_GUID_00adb003_bde9_45c6_8e29_d09f9353e108.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  *v5++ = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  *v5 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  v5[1] = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_0848ed1e_09d7_4a05_ad2d_0c21e232eb66.Data1;
  *v6++ = *(_DWORD *)&_GUID_0848ed1e_09d7_4a05_ad2d_0c21e232eb66.Data2;
  *v6 = *(_DWORD *)_GUID_0848ed1e_09d7_4a05_ad2d_0c21e232eb66.Data4;
  v6[1] = *(_DWORD *)&_GUID_0848ed1e_09d7_4a05_ad2d_0c21e232eb66.Data4[4];
  return result;
}
