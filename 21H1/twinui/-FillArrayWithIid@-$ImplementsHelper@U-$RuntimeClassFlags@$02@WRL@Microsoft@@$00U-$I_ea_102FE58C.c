/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIFullscreenCloudExperienceManager@@UIImmersiveLayoutChanges@@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x102FE58C
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@123@PAKPAPAU_GUID@@@Z @ 0x102FE0C9 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFul.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IFullscreenCloudExperienceManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase>::FillArrayWithIid(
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
  *v3++ = _GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data1;
  *v3++ = *(_DWORD *)&_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data2;
  *v3 = *(_DWORD *)_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4;
  v3[1] = *(_DWORD *)&_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data1;
  *v4++ = *(_DWORD *)&_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data2;
  *v4 = *(_DWORD *)_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4;
  v4[1] = *(_DWORD *)&_GUID_e67ad469_a445_4371_82a5_7a5cefa85fc4.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data1;
  *v5++ = *(_DWORD *)&_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2;
  *v5 = *(_DWORD *)_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4;
  v5[1] = *(_DWORD *)&_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  *v6++ = _GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71.Data1;
  *v6++ = *(_DWORD *)&_GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71.Data2;
  *v6 = *(_DWORD *)_GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71.Data4;
  v6[1] = *(_DWORD *)&_GUID_8f352570_5bb7_4d72_921f_6fb3f2611c71.Data4[4];
  v7 = (unsigned int *)(a2 + 16 * (v2 + 4));
  result = v2 + 5;
  *a1 = result;
  *v7++ = _GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data1;
  *v7++ = *(_DWORD *)&_GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data2;
  *v7 = *(_DWORD *)_GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4;
  v7[1] = *(_DWORD *)&_GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4[4];
  return result;
}
