/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@123@PAKPAPAU_GUID@@@Z @ 0x102FE0C9
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExperienceManagerBase@@@Details@WRL@Microsoft@@UAGJPAKPAPAU_GUID@@@Z @ 0x102FE600 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFullscreenCXHExpe.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIFullscreenCloudExperienceManager@@UIImmersiveLayoutChanges@@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x102FE58C (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$I_ea_102FE58C.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,FullscreenCXHExperienceManagerBase>>(
        int a1,
        _DWORD *a2,
        GUID **a3)
{
  GUID *v3; // ebx
  GUID *v5; // edi
  SIZE_T v6; // [esp-4h] [ebp-10h]
  int v8; // [esp+8h] [ebp-4h] BYREF

  LODWORD(v6) = 112;
  *a3 = 0;
  *a2 = 0;
  v3 = (GUID *)CoTaskMemAlloc(v6);
  if ( !v3 )
    return -2147024882;
  v8 = 1;
  *v3 = _GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<CImmersiveShellComponentWithGITSite>,IFullscreenCloudExperienceManager,IImmersiveLayoutChanges,Microsoft::WRL::FtmBase>::FillArrayWithIid(
    &v8,
    v3);
  v5 = &v3[v8];
  v5->Data1 = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  v5 = (GUID *)((char *)v5 + 4);
  v5->Data1 = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  v5 = (GUID *)((char *)v5 + 4);
  v5->Data1 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  *(_DWORD *)&v5->Data2 = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  *a2 = 7;
  *a3 = v3;
  return 0;
}
