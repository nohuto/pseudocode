/*
 * XREFs of ?SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z @ 0x1020A022
 * Callers:
 *     _lambda_0c4e96198abbf8ac16de1136bddafb9a_::operator() @ 0x101F546E (_lambda_0c4e96198abbf8ac16de1136bddafb9a_--operator().c)
 *     _lambda_b12c310262cee12a868fabcbe9a1c0d1_::operator() @ 0x101F65B8 (_lambda_b12c310262cee12a868fabcbe9a1c0d1_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject@345@@Z @ 0x1020C8D4 (-_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AAEJPBG_KW4VIEWMODE@@PAPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CC80 (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AAEJPBG_KW4VIEWMODE@@PAPAUIJsonObje.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2FB (-_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z @ 0x1020D458 (-_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z.c)
 */

int __thiscall CJsonSerializer::SerializeAppBarClick(
        CJsonSerializer *this,
        struct Windows::Data::Json::IJsonArray *a2,
        int a3,
        int a4,
        int a5,
        int a6,
        unsigned __int16 *a7,
        unsigned __int16 **a8)
{
  int v9; // esi
  int v10; // esi
  CJsonSerializer *v11; // ecx
  CJsonSerializer *v12; // ecx
  struct Windows::Data::Json::IJsonObject *StackCookie; // [esp+Ch] [ebp-2Ch] BYREF
  wchar_t *StackCookie_4; // [esp+10h] [ebp-28h] BYREF
  int v16; // [esp+14h] [ebp-24h]
  unsigned __int16 *v17; // [esp+18h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-1Ch] BYREF
  int v19; // [esp+30h] [ebp-8h]

  StackCookie_4 = (wchar_t *)a2;
  v16 = a3;
  v17 = a7;
  *a8 = 0;
  StackCookie = 0;
  v19 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v9 = v19;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  v10 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&StackCookie, v9, (int)a8);
  if ( v10 >= 0 )
  {
    v10 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.AppEvent", StackCookie);
    if ( v10 >= 0 )
    {
      v10 = CJsonSerializer::_SetTelemetryId(this, StackCookie_4, StackCookie);
      if ( v10 >= 0 )
      {
        StackCookie_4 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie_4);
        v10 = CJsonSerializer::_CreateBasePropertiesWithNameTSAndViewmode(this, v16, a4, a5, a6, &StackCookie_4);
        if ( v10 >= 0 )
        {
          v10 = CJsonSerializer::_CreateAndSetStringValue(
                  this,
                  L"Scenario",
                  v17,
                  (struct Windows::Data::Json::IJsonObject *)StackCookie_4);
          if ( v10 >= 0 )
          {
            v10 = CJsonSerializer::_CreateAndSetArrayValue(
                    v11,
                    L"Properties",
                    (struct Windows::Data::Json::IJsonArray *)StackCookie_4,
                    StackCookie);
            if ( v10 >= 0 )
            {
              v10 = CJsonSerializer::_StringifyObject(v12, StackCookie, a8);
              if ( v10 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0z_EventWriteTransfer(
                  (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                  (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAppBarClickJSONPayload,
                  *a8);
            }
          }
        }
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie_4);
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  return v10;
}
