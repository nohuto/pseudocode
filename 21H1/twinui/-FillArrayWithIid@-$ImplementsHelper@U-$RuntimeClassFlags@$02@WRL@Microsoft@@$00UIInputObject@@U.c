/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x103208D5
 * Callers:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIInspectable@@UIObjectWithWindow@@VCWRLObjectWithSite@@UIInputObject@@UIComponentUIHostedAppFrame@@UIServiceProvider@@UIHostedApplicationTaskCompletion@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10320932 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIInspectable@@U.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IInputObject,IComponentUIHostedAppFrame,IServiceProvider,IHostedApplicationTaskCompletion>::FillArrayWithIid(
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
  *v3++ = _GUID_68284faa_6a48_11d0_8c78_00c04fd918b4.Data1;
  *v3++ = *(_DWORD *)&_GUID_68284faa_6a48_11d0_8c78_00c04fd918b4.Data2;
  *v3 = *(_DWORD *)_GUID_68284faa_6a48_11d0_8c78_00c04fd918b4.Data4;
  v3[1] = *(_DWORD *)&_GUID_68284faa_6a48_11d0_8c78_00c04fd918b4.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_09889a65_2f52_482e_b22d_634de1a8cd5a.Data1;
  *v4++ = *(_DWORD *)&_GUID_09889a65_2f52_482e_b22d_634de1a8cd5a.Data2;
  *v4 = *(_DWORD *)_GUID_09889a65_2f52_482e_b22d_634de1a8cd5a.Data4;
  v4[1] = *(_DWORD *)&_GUID_09889a65_2f52_482e_b22d_634de1a8cd5a.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data1;
  *v5++ = *(_DWORD *)&_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data2;
  *v5 = *(_DWORD *)_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4;
  v5[1] = *(_DWORD *)&_GUID_6d5140c1_7436_11ce_8034_00aa006009fa.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a.Data1;
  *v6++ = *(_DWORD *)&_GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a.Data2;
  *v6 = *(_DWORD *)_GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a.Data4;
  v6[1] = *(_DWORD *)&_GUID_e0664d9b_649c_4b08_91f1_f2d006cd668a.Data4[4];
  return result;
}
