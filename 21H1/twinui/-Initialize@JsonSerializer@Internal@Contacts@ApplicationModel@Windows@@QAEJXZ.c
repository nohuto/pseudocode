/*
 * XREFs of ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QAEJXZ @ 0x10228B28
 * Callers:
 *     ?SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PAPAU5@@Z @ 0x10228D48 (-SerializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@PA.c)
 *     ?SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActivatedEventArgs@Activation@34@PAPAUHSTRING__@@@Z @ 0x10228DD0 (-SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUIContactActivat.c)
 *     ?SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@0PAPAU5@@Z @ 0x102292EB (-SerializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YGJPAUHSTRING__@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 */

int __thiscall Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize(
        Windows::ApplicationModel::Contacts::Internal::JsonSerializer *this)
{
  int v2; // esi
  int result; // eax
  int v4; // edi
  HSTRING_HEADER hstringHeader; // [esp+Ch] [ebp-1Ch] BYREF
  int v6; // [esp+20h] [ebp-8h]

  v6 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v2 = v6;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this);
  result = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(this, v2, (int)this);
  if ( result >= 0 )
  {
    v6 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonValue",
      0x1Cu,
      0x1Bu);
    v4 = v6;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)this + 1);
    return RoGetActivationFactory(v4, &_GUID_5f6b544a_2f53_48e1_91a3_f78b50a6345c, (char *)this + 4);
  }
  return result;
}
