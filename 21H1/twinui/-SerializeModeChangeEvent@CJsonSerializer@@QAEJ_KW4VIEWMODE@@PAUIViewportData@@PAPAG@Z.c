/*
 * XREFs of ?SerializeModeChangeEvent@CJsonSerializer@@QAEJ_KW4VIEWMODE@@PAUIViewportData@@PAPAG@Z @ 0x1020B19A
 * Callers:
 *     _lambda_43557c7327198bb24daba5fe9604142e_::operator() @ 0x101F5E67 (_lambda_43557c7327198bb24daba5fe9604142e_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetViewport@CJsonSerializer@@AAEJPAUIViewportData@@PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D394 (-_SetViewport@CJsonSerializer@@AAEJPAUIViewportData@@PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z @ 0x1020D458 (-_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AAEQBGW4VIEWMODE@@@Z @ 0x1020D4FD (-_ViewmodeToString@CJsonSerializer@@AAEQBGW4VIEWMODE@@@Z.c)
 */

int __thiscall CJsonSerializer::SerializeModeChangeEvent(
        CJsonSerializer *this,
        unsigned __int64 a2,
        int a3,
        struct IViewportData *a4,
        unsigned __int16 **a5)
{
  int v6; // esi
  int v7; // esi
  const unsigned __int16 *v8; // eax
  CJsonSerializer *v9; // ecx
  _BYTE v11[12]; // [esp-4h] [ebp-4Ch]
  struct Windows::Data::Json::IJsonObject *v12; // [esp+4h] [ebp-44h]
  struct Windows::Data::Json::IJsonObject *StackCookie; // [esp+14h] [ebp-34h] BYREF
  double StackCookie_4; // [esp+18h] [ebp-30h]
  int v15; // [esp+24h] [ebp-24h]
  struct IViewportData *v16; // [esp+28h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-1Ch] BYREF
  int v18; // [esp+40h] [ebp-8h]

  v15 = a3;
  v16 = a4;
  *a5 = 0;
  StackCookie = 0;
  v18 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v6 = v18;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  v7 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&StackCookie, v6, (int)a5);
  if ( v7 >= 0 )
  {
    v7 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.ModeChange", StackCookie);
    if ( v7 >= 0 )
    {
      StackCookie_4 = (double)a2;
      *(double *)&v11[4] = StackCookie_4;
      *(_DWORD *)v11 = StackCookie;
      v7 = CJsonSerializer::_CreateAndSetNumberValue(
             this,
             L"TS",
             *(double *)v11,
             (struct Windows::Data::Json::IJsonObject *)HIDWORD(StackCookie_4));
      if ( v7 >= 0 )
      {
        v12 = StackCookie;
        v8 = (const unsigned __int16 *)CJsonSerializer::_ViewmodeToString(v15);
        v7 = CJsonSerializer::_CreateAndSetStringValue(this, L"ViewMode", v8, v12);
        if ( v7 >= 0 )
        {
          v7 = CJsonSerializer::_SetViewport(this, v16, StackCookie);
          if ( v7 >= 0 )
          {
            v7 = CJsonSerializer::_StringifyObject(v9, StackCookie, a5);
            if ( v7 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z_EventWriteTransfer(
                (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogModeChangeJSONPayload,
                *a5);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  return v7;
}
