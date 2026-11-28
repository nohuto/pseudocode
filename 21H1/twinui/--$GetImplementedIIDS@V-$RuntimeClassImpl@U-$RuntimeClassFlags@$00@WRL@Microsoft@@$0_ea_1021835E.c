/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UIContactUIHelper2@5678@@123@PAKPAPAU_GUID@@@Z @ 0x1021835E
 * Callers:
 *     ?GetIids@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPAKPAPAU_GUID@@@Z @ 0x10218FE0 (-GetIids@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UAGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper,Windows::ApplicationModel::Contacts::Internal::IContactUIHelper2>>(
        int a1,
        _DWORD *a2,
        GUID **a3)
{
  GUID *v4; // eax
  SIZE_T v6; // [esp-4h] [ebp-8h]

  LODWORD(v6) = 48;
  *a3 = 0;
  *a2 = 0;
  v4 = (GUID *)CoTaskMemAlloc(v6);
  if ( !v4 )
    return -2147024882;
  *v4 = _GUID_9d117221_55ec_414f_8253_2d8e18d9c08c;
  v4[1] = _GUID_00000038_0000_0000_c000_000000000046;
  v4[2] = _GUID_c90f3112_643f_4ab0_ae2d_24c0c2d8db8c;
  *a2 = 3;
  *a3 = v4;
  return 0;
}
