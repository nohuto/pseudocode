/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$00@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@123@PAKPAPAU_GUID@@@Z @ 0x101BE798
 * Callers:
 *     ?GetIids@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UAGJPAKPAPAU_GUID@@@Z @ 0x101C3230 (-GetIids@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UAGJPAKPAPAU_GUID@@@Z.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@23@UIWeakReferenceSource@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x101C278B (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@$0A@U-$_ea_101C278B.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<1>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>>(
        int a1,
        _DWORD *a2,
        _DWORD *a3)
{
  LPVOID v4; // esi
  int result; // eax
  SIZE_T v6; // [esp-4h] [ebp-14h]
  int v7; // [esp+Ch] [ebp-4h] BYREF

  *a3 = 0;
  LODWORD(v6) = 80;
  *a2 = 0;
  v4 = CoTaskMemAlloc(v6);
  if ( !v4 )
    return -2147024882;
  v7 = 0;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,0,Microsoft::WRL::Details::ImplementsMarker<Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>,IWeakReferenceSource>::FillArrayWithIid(
    &v7,
    v4);
  *a2 = 5;
  result = 0;
  *a3 = v4;
  return result;
}
