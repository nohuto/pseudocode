/*
 * XREFs of ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@0PAPAG@Z @ 0x1020A8CF
 * Callers:
 *     _lambda_9cd84152b7868f3f06620ccd45beadf8_::operator() @ 0x101F64C8 (_lambda_9cd84152b7868f3f06620ccd45beadf8_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject@345@@Z @ 0x1020C8D4 (-_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AAEJPBG_KW4VIEWMODE@@PAPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CC80 (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AAEJPBG_KW4VIEWMODE@@PAPAUIJsonObje.c)
 *     ?_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z @ 0x1020D458 (-_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z.c)
 */

int __userpurge CJsonSerializer::SerializeDetailsViewVisibilityChange@<eax>(
        CJsonSerializer *a1@<ecx>,
        int a2@<ebx>,
        int a3,
        int a4,
        char a5,
        int a6,
        unsigned __int64 a7,
        unsigned __int16 **a8)
{
  int v8; // esi
  int v9; // esi
  const unsigned __int16 *v10; // eax
  const unsigned __int16 *v11; // edx
  CJsonSerializer *v12; // ecx
  CJsonSerializer *v13; // ecx
  _BYTE v15[12]; // [esp-4h] [ebp-4Ch]
  struct Windows::Data::Json::IJsonObject *StackCookie; // [esp+14h] [ebp-34h] BYREF
  struct Windows::Data::Json::IJsonArray *StackCookie_4; // [esp+18h] [ebp-30h] BYREF
  CJsonSerializer *v18; // [esp+1Ch] [ebp-2Ch]
  double v19; // [esp+20h] [ebp-28h]
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-1Ch] BYREF
  int v21; // [esp+40h] [ebp-8h]

  v18 = a1;
  *a8 = 0;
  StackCookie = 0;
  v21 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v8 = v21;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  v9 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&StackCookie, v8, a2);
  if ( v9 >= 0 )
  {
    v10 = L"CI.Show";
    if ( !a5 )
      v10 = L"CI.Hide";
    v9 = CJsonSerializer::_CreateAndSetStringValue(v18, L"T", v10, StackCookie);
    if ( v9 >= 0 )
    {
      StackCookie_4 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie_4);
      v9 = CJsonSerializer::_CreateBasePropertiesWithNameTSAndViewmode(v18, L"ImageOverlay", a3, a4, a6, &StackCookie_4);
      if ( v9 >= 0 )
      {
        v11 = L"TimeToRender";
        if ( !a5 )
          v11 = L"Lifetime";
        v19 = (double)a7;
        *(double *)&v15[4] = v19;
        *(_DWORD *)v15 = StackCookie_4;
        v9 = CJsonSerializer::_CreateAndSetNumberValue(
               v18,
               v11,
               *(double *)v15,
               (struct Windows::Data::Json::IJsonObject *)HIDWORD(v19));
        if ( v9 >= 0 )
        {
          v9 = CJsonSerializer::_CreateAndSetArrayValue(v12, L"Properties", StackCookie_4, StackCookie);
          if ( v9 >= 0 )
          {
            v9 = CJsonSerializer::_StringifyObject(v13, StackCookie, a8);
            if ( v9 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
              McTemplateU0z_EventWriteTransfer(
                (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogDetailsVisbilityJSONPayload,
                *a8);
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie_4);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  return v9;
}
