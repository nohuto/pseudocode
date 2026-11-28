/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@123@PAKPAPAU_GUID@@@Z @ 0x101A3628
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHostedApplicationEventSink@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@Details@WRL@Microsoft@@UAGJPAKPAPAU_GUID@@@Z @ 0x101A4110 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIHost_ea_101A4110.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIHostedApplicationEventSink@@UIWeakReferenceSource@@UIHostedFlyoutOperation@Actions@ApplicationModel@Windows@@UIObjectProvider@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x101A4086 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00UIHostedApplicat.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>>(
        int a1,
        _DWORD *a2,
        GUID **a3)
{
  GUID *v3; // ebx
  SIZE_T v5; // [esp-4h] [ebp-10h]
  int v7; // [esp+8h] [ebp-4h] BYREF

  LODWORD(v5) = 80;
  *a3 = 0;
  *a2 = 0;
  v3 = (GUID *)CoTaskMemAlloc(v5);
  if ( !v3 )
    return -2147024882;
  v7 = 1;
  *v3 = _GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IHostedApplicationEventSink,IWeakReferenceSource,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::FillArrayWithIid(
    &v7,
    v3);
  *a2 = 5;
  *a3 = v3;
  return 0;
}
