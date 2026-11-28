/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIInspectable@@UILightDismissNotification@@UIWeakReferenceSource@@UIInputHostLayoutChanges@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10258309
 * Callers:
 *     ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILightDismissNotification@@UIInputHostLayoutChanges@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILightDismissNotification@@UIInputHostLayoutChanges@@@123@PAKPAPAU_GUID@@@Z @ 0x10257776 (--$GetImplementedIIDS@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UILi.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,IInspectable,ILightDismissNotification,IWeakReferenceSource,IInputHostLayoutChanges>::FillArrayWithIid(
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
  *v3++ = _GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data1;
  *v3++ = *(_DWORD *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2;
  *v3 = *(_DWORD *)_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4;
  v3[1] = *(_DWORD *)&_GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb.Data1;
  *v4++ = *(_DWORD *)&_GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb.Data2;
  *v4 = *(_DWORD *)_GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb.Data4;
  v4[1] = *(_DWORD *)&_GUID_8d4d1ec2_4740_4fc5_b4b1_6dc3722a2eeb.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  *v5++ = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  *v5++ = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  *v5 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  v5[1] = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  v6 = (unsigned int *)(a2 + 16 * (v2 + 3));
  result = v2 + 4;
  *a1 = result;
  *v6++ = _GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data1;
  *v6++ = *(_DWORD *)&_GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data2;
  *v6 = *(_DWORD *)_GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data4;
  v6[1] = *(_DWORD *)&_GUID_4fb9f2b9_bdd6_47b9_9ebe_703eacdc1c8e.Data4[4];
  return result;
}
