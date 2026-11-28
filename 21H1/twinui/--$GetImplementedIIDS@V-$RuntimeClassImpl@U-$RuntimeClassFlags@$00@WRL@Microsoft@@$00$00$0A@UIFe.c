/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@VFtmBase@23@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@UIFeedbackBroker@Feedback@Internal@Windows@@UIStepsRecorder@567@VFtmBase@23@@123@PAKPAPAU_GUID@@@Z @ 0x1013D778
 * Callers:
 *     ?GetIids@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAKPAPAU_GUID@@@Z @ 0x1013D960 (-GetIids@InternalFeedbackBroker@Feedback@Internal@Windows@@UAGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::Internal::Feedback::IFeedbackBroker,Windows::Internal::Feedback::IStepsRecorder,Microsoft::WRL::FtmBase>>(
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
  *v4 = _GUID_e8a1369b_088f_4245_92d5_757cfa385e82;
  v4[1] = _GUID_00000038_0000_0000_c000_000000000046;
  v4[2] = _GUID_9e237cd4_4909_4c07_b003_0cdd54eb3ee4;
  *a2 = 3;
  *a3 = v4;
  return 0;
}
