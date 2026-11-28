/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$0N@@WRL@Microsoft@@$0A@UIActivationFactory@@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@23@VNil@Details@23@V6723@V6723@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x1021459B
 * Callers:
 *     ??$GetImplementedIIDS@V?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@U?$Implements@UIContactManagerBrokerStatic@Internal@Contacts@ApplicationModel@Windows@@UIContactManagerBrokerStatic2@2345@UIContactManagerBrokerStatic3@2345@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@VNil@Details@23@V4523@$0A@@23@PAKPAPAU_GUID@@@Z @ 0x10213A39 (--$GetImplementedIIDS@V-$ActivationFactory@U-$Implements@UIContactManagerBrokerStatic@Internal@C.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<13>,0,IActivationFactory,Microsoft::WRL::Implements<Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic2,Windows::ApplicationModel::Contacts::Internal::IContactManagerBrokerStatic3,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::FillArrayWithIid(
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
  *v3++ = _GUID_00000035_0000_0000_c000_000000000046.Data1;
  *v3++ = *(_DWORD *)&_GUID_00000035_0000_0000_c000_000000000046.Data2;
  *v3 = *(_DWORD *)_GUID_00000035_0000_0000_c000_000000000046.Data4;
  v3[1] = *(_DWORD *)&_GUID_00000035_0000_0000_c000_000000000046.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_720c12cb_9f1d_41de_ac92_0139b7bf7c61.Data1;
  *v4++ = *(_DWORD *)&_GUID_720c12cb_9f1d_41de_ac92_0139b7bf7c61.Data2;
  *v4 = *(_DWORD *)_GUID_720c12cb_9f1d_41de_ac92_0139b7bf7c61.Data4;
  v4[1] = *(_DWORD *)&_GUID_720c12cb_9f1d_41de_ac92_0139b7bf7c61.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_bc3049e0_e1b3_43cc_99cb_75f46c5ec88d.Data1;
  *v5++ = *(_DWORD *)&_GUID_bc3049e0_e1b3_43cc_99cb_75f46c5ec88d.Data2;
  *v5 = *(_DWORD *)_GUID_bc3049e0_e1b3_43cc_99cb_75f46c5ec88d.Data4;
  v5[1] = *(_DWORD *)&_GUID_bc3049e0_e1b3_43cc_99cb_75f46c5ec88d.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_69edba0b_366f_4531_81d8_b6817803c393.Data1;
  *v6++ = *(_DWORD *)&_GUID_69edba0b_366f_4531_81d8_b6817803c393.Data2;
  *v6 = *(_DWORD *)_GUID_69edba0b_366f_4531_81d8_b6817803c393.Data4;
  v6[1] = *(_DWORD *)&_GUID_69edba0b_366f_4531_81d8_b6817803c393.Data4[4];
  return result;
}
