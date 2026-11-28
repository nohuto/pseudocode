/*
 * XREFs of ??$GetImplementedIIDS@V?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@@?$RuntimeClassBaseT@$0N@@Details@WRL@Microsoft@@KGJPAV?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@23@PAKPAPAU_GUID@@@Z @ 0x102C2DC4
 * Callers:
 *     ?GetIids@?$ActivationFactory@UIAlarmApplicationManagerStatics@Background@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@V5678@$0A@@WRL@Microsoft@@UAGJPAKPAPAU_GUID@@@Z @ 0x102C3A60 (-GetIids@-$ActivationFactory@UIAlarmApplicationManagerStatics@Background@Application_ea_102C3A60.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<13>::GetImplementedIIDS<Microsoft::WRL::ActivationFactory<Windows::ApplicationModel::Background::IAlarmApplicationManagerStatics,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
        int a1,
        _DWORD *a2,
        GUID **a3)
{
  GUID *v4; // eax
  SIZE_T v6; // [esp-4h] [ebp-8h]

  LODWORD(v6) = 32;
  *a3 = 0;
  *a2 = 0;
  v4 = (GUID *)CoTaskMemAlloc(v6);
  if ( !v4 )
    return -2147024882;
  *v4 = _GUID_00000035_0000_0000_c000_000000000046;
  v4[1] = _GUID_ca03fa3b_cce6_4de2_b09b_9628bd33bbbe;
  *a2 = 2;
  *a3 = v4;
  return 0;
}
