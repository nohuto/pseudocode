/*
 * XREFs of ?SerializeDetailArrowClickProperties@CJsonSerializer@@QAEJW4UI_SCROLL_DIRECTION@@W4UI_INPUT_METHOD@@_KW4VIEWMODE@@2PAPAG@Z @ 0x1020A6C3
 * Callers:
 *     _lambda_fe3bc93819beaee06460d10a2504a6db_::operator() @ 0x101F6DB2 (_lambda_fe3bc93819beaee06460d10a2504a6db_--operator().c)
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

int __thiscall CJsonSerializer::SerializeDetailArrowClickProperties(
        CJsonSerializer *this,
        int a2,
        int a3,
        unsigned __int64 a4,
        int a5,
        unsigned __int64 a6,
        unsigned __int16 **a7)
{
  int v8; // esi
  int v9; // esi
  const unsigned __int16 *v10; // eax
  const unsigned __int16 *v11; // eax
  const unsigned __int16 *v12; // eax
  CJsonSerializer *v13; // ecx
  _BYTE v15[12]; // [esp-4h] [ebp-4Ch]
  _BYTE v16[12]; // [esp-4h] [ebp-4Ch]
  struct Windows::Data::Json::IJsonObject *v17; // [esp+4h] [ebp-44h]
  struct Windows::Data::Json::IJsonObject *v18; // [esp+4h] [ebp-44h]
  struct Windows::Data::Json::IJsonObject *StackCookie; // [esp+14h] [ebp-34h] BYREF
  double StackCookie_4; // [esp+18h] [ebp-30h]
  double v21; // [esp+20h] [ebp-28h]
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-1Ch] BYREF
  int v23; // [esp+40h] [ebp-8h]

  LODWORD(StackCookie_4) = a3;
  LODWORD(v21) = a5;
  *a7 = 0;
  StackCookie = 0;
  v23 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v8 = v23;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  v9 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&StackCookie, v8, (int)a7);
  if ( v9 >= 0 )
  {
    v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"Name", L"ImageOverlay", StackCookie);
    if ( v9 >= 0 )
    {
      v10 = L"Next";
      if ( a2 == 1 )
        v10 = L"Previous";
      v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"Meta", v10, StackCookie);
      if ( v9 >= 0 )
      {
        v17 = StackCookie;
        v11 = (const unsigned __int16 *)CJsonSerializer::_InputMethodToString(LODWORD(StackCookie_4));
        v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"Type", v11, v17);
        if ( v9 >= 0 )
        {
          StackCookie_4 = (double)a4;
          *(double *)&v15[4] = StackCookie_4;
          *(_DWORD *)v15 = StackCookie;
          v9 = CJsonSerializer::_CreateAndSetNumberValue(
                 this,
                 L"TS",
                 *(double *)v15,
                 (struct Windows::Data::Json::IJsonObject *)HIDWORD(StackCookie_4));
          if ( v9 >= 0 )
          {
            v18 = StackCookie;
            v12 = (const unsigned __int16 *)CJsonSerializer::_ViewmodeToString(LODWORD(v21));
            v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"ViewMode", v12, v18);
            if ( v9 >= 0 )
            {
              v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"Result", L"SameIG", StackCookie);
              if ( v9 >= 0 )
              {
                v21 = (double)a6;
                *(double *)&v16[4] = v21;
                *(_DWORD *)v16 = StackCookie;
                v9 = CJsonSerializer::_CreateAndSetNumberValue(
                       this,
                       L"TimeToLoadNext",
                       *(double *)v16,
                       (struct Windows::Data::Json::IJsonObject *)HIDWORD(v21));
                if ( v9 >= 0 )
                {
                  v9 = CJsonSerializer::_StringifyObject(v13, StackCookie, a7);
                  if ( v9 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    McTemplateU0z_EventWriteTransfer(
                      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogDetailArrowClickJSONPayload,
                      *a7);
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  return v9;
}
