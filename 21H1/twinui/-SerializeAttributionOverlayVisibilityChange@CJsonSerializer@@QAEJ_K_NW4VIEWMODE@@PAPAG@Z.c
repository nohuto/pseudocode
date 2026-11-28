/*
 * XREFs of ?SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@PAPAG@Z @ 0x1020A3F1
 * Callers:
 *     _lambda_4628642603fe7c9056f0ceea024bb76b_::operator() @ 0x101F5F3C (_lambda_4628642603fe7c9056f0ceea024bb76b_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject@345@@Z @ 0x1020C8D4 (-_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AAEJPBG_KW4VIEWMODE@@PAPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CC80 (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AAEJPBG_KW4VIEWMODE@@PAPAUIJsonObje.c)
 *     ?_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z @ 0x1020D458 (-_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z.c)
 */

int __thiscall CJsonSerializer::SerializeAttributionOverlayVisibilityChange(
        CJsonSerializer *this,
        int a2,
        int a3,
        char a4,
        int a5,
        unsigned __int16 **a6)
{
  int v7; // esi
  int v8; // esi
  const unsigned __int16 *v9; // eax
  CJsonSerializer *v10; // ecx
  CJsonSerializer *v11; // ecx
  struct Windows::Data::Json::IJsonObject *StackCookie; // [esp+Ch] [ebp-24h] BYREF
  struct Windows::Data::Json::IJsonArray *StackCookie_4; // [esp+10h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+14h] [ebp-1Ch] BYREF
  int v16; // [esp+28h] [ebp-8h]

  StackCookie = 0;
  *a6 = 0;
  v16 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v7 = v16;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  v8 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&StackCookie, v7, (int)this);
  if ( v8 >= 0 )
  {
    v9 = L"CI.Show";
    if ( !a4 )
      v9 = L"CI.Hide";
    v8 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", v9, StackCookie);
    if ( v8 >= 0 )
    {
      StackCookie_4 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie_4);
      v8 = CJsonSerializer::_CreateBasePropertiesWithNameTSAndViewmode(
             this,
             L"AttributionOverlay",
             a2,
             a3,
             a5,
             &StackCookie_4);
      if ( v8 >= 0 )
      {
        v8 = CJsonSerializer::_CreateAndSetArrayValue(v10, L"Properties", StackCookie_4, StackCookie);
        if ( v8 >= 0 )
        {
          v8 = CJsonSerializer::_StringifyObject(v11, StackCookie, a6);
          if ( v8 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0z_EventWriteTransfer(
              (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAttributionVisbilityJSONPayload,
              *a6);
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie_4);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  return v8;
}
