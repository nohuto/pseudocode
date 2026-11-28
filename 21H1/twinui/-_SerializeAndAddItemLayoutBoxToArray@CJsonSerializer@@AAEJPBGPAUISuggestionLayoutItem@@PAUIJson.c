/*
 * XREFs of ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020CEBC
 * Callers:
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@0PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209DC8 (-SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObj.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209AE3 (-GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z @ 0x1020C3D2 (-_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject@345@@Z @ 0x1020C8D4 (-_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020D0AF (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJson.c)
 */

int __thiscall CJsonSerializer::_SerializeAndAddItemLayoutBoxToArray(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        struct ISuggestionLayoutItem *a3,
        struct Windows::Data::Json::IJsonArray *a4)
{
  int v5; // esi
  int EmptyJsonArray; // esi
  CJsonSerializer *v7; // ecx
  CJsonSerializer *v8; // ecx
  struct Windows::Data::Json::IJsonArray *v10; // [esp+14h] [ebp-28h] BYREF
  struct Windows::Data::Json::IJsonObject *v11; // [esp+18h] [ebp-24h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-20h] BYREF
  int v13; // [esp+30h] [ebp-Ch]

  v11 = 0;
  v13 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v5 = v13;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  EmptyJsonArray = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&v11, v5, (int)a4);
  if ( EmptyJsonArray >= 0 )
  {
    EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"L.Box", v11);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"Region", L"Entity", v11);
      if ( EmptyJsonArray >= 0 )
      {
        v10 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
        EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray((int)a4, &v10);
        if ( EmptyJsonArray >= 0 )
        {
          EmptyJsonArray = CJsonSerializer::_SerializeAndAddItemLayoutUrlToArray(this, a2, a3, v10);
          if ( EmptyJsonArray >= 0 )
            EmptyJsonArray = CJsonSerializer::_CreateAndSetArrayValue(v7, L"L", v10, v11);
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
        if ( EmptyJsonArray >= 0 )
          EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v8, v11, a4);
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v11);
  return EmptyJsonArray;
}
