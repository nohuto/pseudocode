/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x101B8688
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VCImmersiveShellComponentWithGITSite@@@Details@23@UIWeakReferenceSource@@UIHostedApplicationExperienceManager@@UIImmersiveWindowMessageNotification@@UIHostedApplicationExperienceRecoveryInterop@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x101B8624 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$I_ea_101B8624.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationExperienceManager,IImmersiveWindowMessageNotification,IHostedApplicationExperienceRecoveryInterop,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::FillArrayWithIid(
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
  *v3++ = _GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651.Data1;
  *v3++ = *(_DWORD *)&_GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651.Data2;
  *v3 = *(_DWORD *)_GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651.Data4;
  v3[1] = *(_DWORD *)&_GUID_3da63696_768a_4297_9ca1_ba5ebb8c2651.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data1;
  *v4++ = *(_DWORD *)&_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data2;
  *v4 = *(_DWORD *)_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4;
  v4[1] = *(_DWORD *)&_GUID_f4b0e171_08a9_413c_b179_71d7602d8ef0.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_c4c941a9_72a2_4d66_926d_08df1a365fbc.Data1;
  *v5++ = *(_DWORD *)&_GUID_c4c941a9_72a2_4d66_926d_08df1a365fbc.Data2;
  *v5 = *(_DWORD *)_GUID_c4c941a9_72a2_4d66_926d_08df1a365fbc.Data4;
  v5[1] = *(_DWORD *)&_GUID_c4c941a9_72a2_4d66_926d_08df1a365fbc.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data1;
  *v6++ = *(_DWORD *)&_GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data2;
  *v6 = *(_DWORD *)_GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4;
  v6[1] = *(_DWORD *)&_GUID_b7c623c4_971b_4c3e_96fe_89de6651d7db.Data4[4];
  return result;
}
