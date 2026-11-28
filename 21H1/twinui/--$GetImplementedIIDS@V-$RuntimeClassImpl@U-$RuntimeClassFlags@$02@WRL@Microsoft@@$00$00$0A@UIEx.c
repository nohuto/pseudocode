/*
 * XREFs of ??$GetImplementedIIDS@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperience@ContentDeliveryManager@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KGJPAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperience@ContentDeliveryManager@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@@123@PAKPAPAU_GUID@@@Z @ 0x10240C67
 * Callers:
 *     ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperience@ContentDeliveryManager@UI@Internal@Windows@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@UAGJPAKPAPAU_GUID@@@Z @ 0x10240DA0 (-GetIids@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIExpansionExperie.c)
 * Callees:
 *     ?FillArrayWithIid@?$ImplementsHelper@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIExpansionExperience@ContentDeliveryManager@UI@Internal@Windows@@UIWeakReferenceSource@@VCImmersiveShellComponentWithGITSite@@@Details@WRL@Microsoft@@IAEXPAKPAU_GUID@@@Z @ 0x10240D24 (-FillArrayWithIid@-$ImplementsHelper@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$0A@UIExpansionExpe.c)
 */

int __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::GetImplementedIIDS<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::UI::ContentDeliveryManager::IExpansionExperience,CImmersiveShellComponentWithGITSite>>(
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
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,0,Windows::Internal::UI::ContentDeliveryManager::IExpansionExperience,IWeakReferenceSource,CImmersiveShellComponentWithGITSite>::FillArrayWithIid(
    &v7,
    v4);
  *a2 = 5;
  result = 0;
  *a3 = v4;
  return result;
}
