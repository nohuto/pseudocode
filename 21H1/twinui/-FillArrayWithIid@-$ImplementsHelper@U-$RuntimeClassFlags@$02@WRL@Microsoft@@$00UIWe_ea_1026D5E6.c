/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIWeakReferenceSource@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x1026D5E6
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIWeakReferenceSource@@UIImmersiveLayoutChanges@@UIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x1026D593 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$I_ea_1026D593.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource,IImmersiveLayoutChanges,Windows::Internal::GamingOverlay::IGamingOverlayExperienceManager,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::FillArrayWithIid(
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
  *v3++ = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  *v3++ = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  *v3 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  v3[1] = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data1;
  *v4++ = *(_DWORD *)&_GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data2;
  *v4 = *(_DWORD *)_GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4;
  v4[1] = *(_DWORD *)&_GUID_6a5e657d_223a_4875_838b_c311ed73523b.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_c44450f0_731e_4fdb_95fe_d031838a5b14.Data1;
  *v5++ = *(_DWORD *)&_GUID_c44450f0_731e_4fdb_95fe_d031838a5b14.Data2;
  *v5 = *(_DWORD *)_GUID_c44450f0_731e_4fdb_95fe_d031838a5b14.Data4;
  v5[1] = *(_DWORD *)&_GUID_c44450f0_731e_4fdb_95fe_d031838a5b14.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data1;
  *v6++ = *(_DWORD *)&_GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data2;
  *v6 = *(_DWORD *)_GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4;
  v6[1] = *(_DWORD *)&_GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4[4];
  return result;
}
