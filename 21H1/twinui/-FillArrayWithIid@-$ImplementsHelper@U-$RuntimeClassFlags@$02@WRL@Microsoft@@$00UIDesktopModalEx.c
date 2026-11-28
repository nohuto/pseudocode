/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIDesktopModalExperiencePreparation@ModalExperienceHelpers@Shell@Windows@@UIDependentExperienceHandler@567@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x102CC9E7
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveLayoutChanges@@UIImmersiveSessionIdleNotification@@UIDesktopModalExperiencePreparation@ModalExperienceHelpers@Shell@Windows@@UIDependentExperienceHandler@789@UIHolographicViewTransitionNotification@@UIImmersiveShellHookNotification@@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x102CCA44 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIImmersiveLayou.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::Shell::ModalExperienceHelpers::IDesktopModalExperiencePreparation,Windows::Shell::ModalExperienceHelpers::IDependentExperienceHandler,IHolographicViewTransitionNotification,IImmersiveShellHookNotification,Microsoft::WRL::FtmBase>::FillArrayWithIid(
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
  *v3++ = _GUID_8054d141_b170_49eb_8cc6_b5b5efab6afa.Data1;
  *v3++ = *(_DWORD *)&_GUID_8054d141_b170_49eb_8cc6_b5b5efab6afa.Data2;
  *v3 = *(_DWORD *)_GUID_8054d141_b170_49eb_8cc6_b5b5efab6afa.Data4;
  v3[1] = *(_DWORD *)&_GUID_8054d141_b170_49eb_8cc6_b5b5efab6afa.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_73ef35c2_3adf_4ac8_8383_0850e26e9683.Data1;
  *v4++ = *(_DWORD *)&_GUID_73ef35c2_3adf_4ac8_8383_0850e26e9683.Data2;
  *v4 = *(_DWORD *)_GUID_73ef35c2_3adf_4ac8_8383_0850e26e9683.Data4;
  v4[1] = *(_DWORD *)&_GUID_73ef35c2_3adf_4ac8_8383_0850e26e9683.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_76bb2cfb_c246_41ec_b9c3_671e5347cf51.Data1;
  *v5++ = *(_DWORD *)&_GUID_76bb2cfb_c246_41ec_b9c3_671e5347cf51.Data2;
  *v5 = *(_DWORD *)_GUID_76bb2cfb_c246_41ec_b9c3_671e5347cf51.Data4;
  v5[1] = *(_DWORD *)&_GUID_76bb2cfb_c246_41ec_b9c3_671e5347cf51.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data1;
  *v6++ = *(_DWORD *)&_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data2;
  *v6 = *(_DWORD *)_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4;
  v6[1] = *(_DWORD *)&_GUID_4b25b8ee_6129_45e4_b527_f376f89c9c8c.Data4[4];
  return result;
}
