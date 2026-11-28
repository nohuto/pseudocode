/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCCustomPropertyProviderWithMapImpl@@@Details@23@UIWeakReferenceSource@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1801E17A8
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCCustomPropertyProviderWithMapImpl@@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801E2FB0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0_ea_1801E2FB0.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004B290 (InlineIsEqualGUID.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<CCustomPropertyProviderWithMapImpl>,IWeakReferenceSource,Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::CanCastTo(
        __int64 a1,
        const GUID *a2)
{
  int IsEqualGUID; // eax
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  const GUID *v6; // r10
  unsigned int v7; // r11d
  __int64 result; // rax
  _QWORD *v9; // r8
  __int64 v10; // r9
  const GUID *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // r8
  __int64 v15; // r9
  unsigned int v16; // r11d

  IsEqualGUID = InlineIsEqualGUID(a2, &GUID_7c925755_3e48_42b4_8677_76372267033f);
  v7 = -2147467262;
  if ( IsEqualGUID )
  {
    *v4 = v5;
    result = 0LL;
  }
  else
  {
    if ( InlineIsEqualGUID(v3, &GUID_77d5c21a_a519_423c_a2df_2e673f4114c7) )
    {
      *v9 = v10 + 8;
      result = 0LL;
    }
    else
    {
      result = v7;
    }
    if ( (_DWORD)result == v7 )
      result = v7;
  }
  if ( (_DWORD)result == v7 )
  {
    if ( InlineIsEqualGUID(v6, &GUID_00000038_0000_0000_c000_000000000046) )
    {
      *v12 = v13;
      return 0LL;
    }
    if ( InlineIsEqualGUID(v11, &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552) )
    {
      *v14 = v15 + 8;
      return 0LL;
    }
    return v16;
  }
  return result;
}
