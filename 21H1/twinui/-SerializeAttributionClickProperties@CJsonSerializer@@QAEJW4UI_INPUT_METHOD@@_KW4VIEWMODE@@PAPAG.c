/*
 * XREFs of ?SerializeAttributionClickProperties@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@_KW4VIEWMODE@@PAPAG@Z @ 0x1020A286
 * Callers:
 *     _lambda_021b2ca5f63fb74bc4a14e22f38bfe20_::operator() @ 0x101F5336 (_lambda_021b2ca5f63fb74bc4a14e22f38bfe20_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_InputMethodToString@CJsonSerializer@@AAEQBGW4UI_INPUT_METHOD@@@Z @ 0x1020CD84 (-_InputMethodToString@CJsonSerializer@@AAEQBGW4UI_INPUT_METHOD@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z @ 0x1020D458 (-_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AAEQBGW4VIEWMODE@@@Z @ 0x1020D4FD (-_ViewmodeToString@CJsonSerializer@@AAEQBGW4VIEWMODE@@@Z.c)
 */

int __thiscall CJsonSerializer::SerializeAttributionClickProperties(
        CJsonSerializer *this,
        int a2,
        unsigned __int64 a3,
        int a4,
        unsigned __int16 **a5)
{
  int v6; // esi
  int v7; // esi
  const unsigned __int16 *v8; // eax
  const unsigned __int16 *v9; // eax
  CJsonSerializer *v10; // ecx
  _BYTE v12[12]; // [esp-4h] [ebp-44h]
  struct Windows::Data::Json::IJsonObject *v13; // [esp+4h] [ebp-3Ch]
  struct Windows::Data::Json::IJsonObject *v14; // [esp+4h] [ebp-3Ch]
  struct Windows::Data::Json::IJsonObject *StackCookie; // [esp+14h] [ebp-2Ch] BYREF
  double StackCookie_4; // [esp+18h] [ebp-28h]
  int v17; // [esp+20h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+24h] [ebp-1Ch] BYREF
  int v19; // [esp+38h] [ebp-8h]

  LODWORD(StackCookie_4) = a2;
  v17 = a4;
  *a5 = 0;
  StackCookie = 0;
  v19 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v6 = v19;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  v7 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&StackCookie, v6, (int)a5);
  if ( v7 >= 0 )
  {
    v7 = CJsonSerializer::_CreateAndSetStringValue(this, L"Name", L"PagePreview", StackCookie);
    if ( v7 >= 0 )
    {
      v13 = StackCookie;
      v8 = (const unsigned __int16 *)CJsonSerializer::_InputMethodToString(LODWORD(StackCookie_4));
      v7 = CJsonSerializer::_CreateAndSetStringValue(this, L"Type", v8, v13);
      if ( v7 >= 0 )
      {
        StackCookie_4 = (double)a3;
        *(double *)&v12[4] = StackCookie_4;
        *(_DWORD *)v12 = StackCookie;
        v7 = CJsonSerializer::_CreateAndSetNumberValue(
               this,
               L"TS",
               *(double *)v12,
               (struct Windows::Data::Json::IJsonObject *)HIDWORD(StackCookie_4));
        if ( v7 >= 0 )
        {
          v14 = StackCookie;
          v9 = (const unsigned __int16 *)CJsonSerializer::_ViewmodeToString(v17);
          v7 = CJsonSerializer::_CreateAndSetStringValue(this, L"ViewMode", v9, v14);
          if ( v7 >= 0 )
          {
            v7 = CJsonSerializer::_StringifyObject(v10, StackCookie, a5);
            if ( v7 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z_EventWriteTransfer(
                (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogAttributionClickJSONPayload,
                *a5);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  return v7;
}
