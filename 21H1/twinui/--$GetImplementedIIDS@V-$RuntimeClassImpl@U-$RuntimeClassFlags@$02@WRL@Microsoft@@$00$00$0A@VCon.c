/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@@123@PAKPAPAU_GUID@@@Z @ 0x1021EC19
 * Callers:
 *     ?GetIids@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJPAKPAPAU_GUID@@@Z @ 0x102217C0 (-GetIids@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UAGJPAKPAPAU_GU.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase>>(
        int a1,
        _DWORD *a2,
        GUID **a3)
{
  GUID *v4; // eax
  SIZE_T v6; // [esp-4h] [ebp-8h]

  LODWORD(v6) = 64;
  *a3 = 0;
  *a2 = 0;
  v4 = (GUID *)CoTaskMemAlloc(v6);
  if ( !v4 )
    return -2147024882;
  *v4 = _GUID_7c925755_3e48_42b4_8677_76372267033f;
  v4[1] = _GUID_77d5c21a_a519_423c_a2df_2e673f4114c7;
  v4[2] = _GUID_1ce0548c_7a49_4cf4_8e2d_437c94b2e895;
  v4[3] = _GUID_00000038_0000_0000_c000_000000000046;
  *a2 = 4;
  *a3 = v4;
  return 0;
}
