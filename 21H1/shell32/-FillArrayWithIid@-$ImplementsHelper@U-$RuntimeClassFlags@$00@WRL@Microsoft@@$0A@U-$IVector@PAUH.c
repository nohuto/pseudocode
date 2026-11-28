/*
 * XREFs of ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$IVector@PAUHSTRING__@@@Collections@Foundation@Windows@@UIWeakReferenceSource@@U?$IIterable@PAUHSTRING__@@@567@VFtmBase@23@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x69B9ABF5
 * Callers:
 *     ?GetIids@?$Vector@PAUHSTRING__@@U?$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PAUHSTRING__@@@3456@U?$VectorOptions@PAUHSTRING__@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UAGJPAKPAPAU_GUID@@@Z @ 0x69B9AE70 (-GetIids@-$Vector@PAUHSTRING__@@U-$DefaultEqualityPredicate@PAUHSTRING__@@@Internal@Collections@.c)
 * Callees:
 *     <none>
 */

int __stdcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Windows::Foundation::Collections::IVector<HSTRING__ *>,IWeakReferenceSource,Windows::Foundation::Collections::IIterable<HSTRING__ *>,Microsoft::WRL::FtmBase>::FillArrayWithIid(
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
  *v3++ = _GUID_98b9acc1_4b56_532e_ac73_03d5291cca90.Data1;
  *v3++ = *(_DWORD *)&_GUID_98b9acc1_4b56_532e_ac73_03d5291cca90.Data2;
  *v3 = *(_DWORD *)_GUID_98b9acc1_4b56_532e_ac73_03d5291cca90.Data4;
  v3[1] = *(_DWORD *)&_GUID_98b9acc1_4b56_532e_ac73_03d5291cca90.Data4[4];
  v4 = (unsigned int *)(a2 + 16 * (v2 + 1));
  *v4++ = _GUID_00000038_0000_0000_c000_000000000046.Data1;
  *v4++ = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data2;
  *v4 = *(_DWORD *)_GUID_00000038_0000_0000_c000_000000000046.Data4;
  v4[1] = *(_DWORD *)&_GUID_00000038_0000_0000_c000_000000000046.Data4[4];
  v5 = (unsigned int *)(a2 + 16 * (v2 + 2));
  result = v2 + 3;
  *a1 = result;
  *v5++ = _GUID_e2fcc7c1_3bfc_5a0b_b2b0_72e769d1cb7e.Data1;
  *v5++ = *(_DWORD *)&_GUID_e2fcc7c1_3bfc_5a0b_b2b0_72e769d1cb7e.Data2;
  *v5 = *(_DWORD *)_GUID_e2fcc7c1_3bfc_5a0b_b2b0_72e769d1cb7e.Data4;
  v5[1] = *(_DWORD *)&_GUID_e2fcc7c1_3bfc_5a0b_b2b0_72e769d1cb7e.Data4[4];
  return result;
}
