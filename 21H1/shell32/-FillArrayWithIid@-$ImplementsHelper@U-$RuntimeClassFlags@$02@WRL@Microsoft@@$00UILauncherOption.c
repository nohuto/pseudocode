/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UILauncherOptions3@System@Windows@@UILauncherOptions4@56@UILauncherOptions5@56@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x69ACAB5A
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00U?$ImplementsMarker@VLauncherViewOptions@@@Details@23@UILauncherOptions2@System@Windows@@UILauncherOptions3@78@UILauncherOptions4@78@UILauncherOptions5@78@U?$CloakedIid@UILauncherOptionsInternal@Private@System@Windows@@@23@U?$CloakedIid@UIInitializeWithWindow@@@23@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x69ACAB07 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00U-$ImplementsMar.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Windows::System::ILauncherOptions3,Windows::System::ILauncherOptions4,Windows::System::ILauncherOptions5,Microsoft::WRL::CloakedIid<Windows::System::Private::ILauncherOptionsInternal>,Microsoft::WRL::CloakedIid<IInitializeWithWindow>,Microsoft::WRL::FtmBase>::FillArrayWithIid(
        int *a1,
        int a2)
{
  int v2; // eax
  unsigned int *v3; // edi
  unsigned int *v4; // edi
  unsigned int *v5; // edi
  int result; // eax

  v2 = *a1;
  v3 = (unsigned int *)(a2 + 16 * *a1);
  *v3++ = _GUID_f0770655_4b63_4e3a_9107_4e687841923a.Data1;
  *v3++ = *(_DWORD *)&_GUID_f0770655_4b63_4e3a_9107_4e687841923a.Data2;
  *v3 = *(_DWORD *)_GUID_f0770655_4b63_4e3a_9107_4e687841923a.Data4;
  v3[1] = *(_DWORD *)&_GUID_f0770655_4b63_4e3a_9107_4e687841923a.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_ef6fd10e_e6fb_4814_a44e_57e8b9d9a01b.Data1;
  *v4++ = *(_DWORD *)&_GUID_ef6fd10e_e6fb_4814_a44e_57e8b9d9a01b.Data2;
  *v4 = *(_DWORD *)_GUID_ef6fd10e_e6fb_4814_a44e_57e8b9d9a01b.Data4;
  v4[1] = *(_DWORD *)&_GUID_ef6fd10e_e6fb_4814_a44e_57e8b9d9a01b.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  result = v2 + 3;
  *a1 = result;
  *v5++ = _GUID_3b4bed9e_2517_4f65_b33c_34c06f9ab61e.Data1;
  *v5++ = *(_DWORD *)&_GUID_3b4bed9e_2517_4f65_b33c_34c06f9ab61e.Data2;
  *v5 = *(_DWORD *)_GUID_3b4bed9e_2517_4f65_b33c_34c06f9ab61e.Data4;
  v5[1] = *(_DWORD *)&_GUID_3b4bed9e_2517_4f65_b33c_34c06f9ab61e.Data4[4];
  return result;
}
