/*
 * XREFs of ?SerializeSwipeEvent@CJsonSerializer@@QAEJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020BCD9
 * Callers:
 *     _lambda_645b53d8f48a8ba74b7080bcaff983d8_::operator() @ 0x101F6162 (_lambda_645b53d8f48a8ba74b7080bcaff983d8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject@345@@Z @ 0x1020C8D4 (-_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_InputMethodToString@CJsonSerializer@@AAEQBGW4UI_INPUT_METHOD@@@Z @ 0x1020CD84 (-_InputMethodToString@CJsonSerializer@@AAEQBGW4UI_INPUT_METHOD@@@Z.c)
 *     ?_SetViewport@CJsonSerializer@@AAEJPAUIViewportData@@PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D394 (-_SetViewport@CJsonSerializer@@AAEJPAUIViewportData@@PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z @ 0x1020D458 (-_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AAEQBGW4VIEWMODE@@@Z @ 0x1020D4FD (-_ViewmodeToString@CJsonSerializer@@AAEQBGW4VIEWMODE@@@Z.c)
 */

int __thiscall CJsonSerializer::SerializeSwipeEvent(
        CJsonSerializer *this,
        int a2,
        int a3,
        unsigned __int64 a4,
        int a5,
        struct IViewportData *a6,
        unsigned __int16 **a7)
{
  int v8; // esi
  int v9; // esi
  int v10; // esi
  const unsigned __int16 *v11; // eax
  const unsigned __int16 *v12; // eax
  const unsigned __int16 *v13; // eax
  CJsonSerializer *v14; // ecx
  CJsonSerializer *v15; // ecx
  _BYTE v17[12]; // [esp-4h] [ebp-6Ch]
  struct Windows::Data::Json::IJsonObject *v18; // [esp+4h] [ebp-64h]
  struct Windows::Data::Json::IJsonObject *v19; // [esp+4h] [ebp-64h]
  struct Windows::Data::Json::IJsonArray *v20; // [esp+18h] [ebp-50h] BYREF
  struct Windows::Data::Json::IJsonObject *v21; // [esp+1Ch] [ebp-4Ch] BYREF
  double v22; // [esp+20h] [ebp-48h]
  int v23; // [esp+28h] [ebp-40h]
  int v24; // [esp+2Ch] [ebp-3Ch]
  struct IViewportData *v25; // [esp+30h] [ebp-38h]
  HSTRING_HEADER hstringHeader; // [esp+34h] [ebp-34h] BYREF
  int v27; // [esp+48h] [ebp-20h]
  HSTRING_HEADER v28; // [esp+4Ch] [ebp-1Ch] BYREF
  int v29; // [esp+60h] [ebp-8h]

  v24 = a2;
  v23 = a5;
  v25 = a6;
  *a7 = 0;
  v21 = 0;
  v27 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v8 = v27;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
  v9 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&v21, v8, (int)a7);
  if ( v9 >= 0 )
  {
    v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.Swipe", v21);
    if ( v9 >= 0 )
    {
      v20 = 0;
      v29 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v28, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
      v10 = v29;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
      v9 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&v20, v10, (int)a7);
      if ( v9 >= 0 )
      {
        v11 = L"Forward";
        if ( a3 == 1 )
          v11 = L"Backward";
        v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"Direction", v11, v20);
        if ( v9 >= 0 )
        {
          v22 = (double)a4;
          *(double *)&v17[4] = v22;
          *(_DWORD *)v17 = v20;
          v9 = CJsonSerializer::_CreateAndSetNumberValue(
                 this,
                 L"TS",
                 *(double *)v17,
                 (struct Windows::Data::Json::IJsonObject *)HIDWORD(v22));
          if ( v9 >= 0 )
          {
            v18 = v20;
            v12 = (const unsigned __int16 *)CJsonSerializer::_ViewmodeToString(v23);
            v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"ViewMode", v12, v18);
            if ( v9 >= 0 )
            {
              v19 = v20;
              v13 = (const unsigned __int16 *)CJsonSerializer::_InputMethodToString(v24);
              v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"Type", v13, v19);
              if ( v9 >= 0 )
              {
                v9 = CJsonSerializer::_SetViewport(this, v25, v20);
                if ( v9 >= 0 )
                {
                  v9 = CJsonSerializer::_CreateAndSetArrayValue(v14, L"Properties", v20, v21);
                  if ( v9 >= 0 )
                  {
                    v9 = CJsonSerializer::_StringifyObject(v15, v21, a7);
                    if ( v9 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                      McTemplateU0z_EventWriteTransfer(
                        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                        (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogSwipeJSONPayload,
                        *a7);
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v20);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v21);
  return v9;
}
