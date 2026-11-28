/*
 * XREFs of ?SerializeTemplateFallback@CJsonSerializer@@QAEJ_KPBGPAPAG@Z @ 0x1020C0BC
 * Callers:
 *     _lambda_7294a512da4f3adea0027a41d6ab3116_::operator() @ 0x101F623E (_lambda_7294a512da4f3adea0027a41d6ab3116_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2FB (-_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z @ 0x1020D458 (-_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z.c)
 */

int __thiscall CJsonSerializer::SerializeTemplateFallback(
        CJsonSerializer *this,
        unsigned __int64 a2,
        wchar_t *a3,
        unsigned __int16 **a4)
{
  int v5; // esi
  int v6; // esi
  CJsonSerializer *v7; // ecx
  _BYTE v9[12]; // [esp-4h] [ebp-44h]
  struct Windows::Data::Json::IJsonObject *StackCookie; // [esp+14h] [ebp-2Ch] BYREF
  double StackCookie_4; // [esp+18h] [ebp-28h]
  wchar_t *Str; // [esp+20h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+24h] [ebp-1Ch] BYREF
  int v14; // [esp+38h] [ebp-8h]

  Str = a3;
  *a4 = 0;
  StackCookie = 0;
  v14 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v5 = v14;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  v6 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&StackCookie, v5, (int)this);
  if ( v6 >= 0 )
  {
    v6 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.TemplateFallback", StackCookie);
    if ( v6 >= 0 )
    {
      StackCookie_4 = (double)a2;
      *(double *)&v9[4] = StackCookie_4;
      *(_DWORD *)v9 = StackCookie;
      v6 = CJsonSerializer::_CreateAndSetNumberValue(
             this,
             L"TS",
             *(double *)v9,
             (struct Windows::Data::Json::IJsonObject *)HIDWORD(StackCookie_4));
      if ( v6 >= 0 )
      {
        v6 = CJsonSerializer::_SetTelemetryId(this, Str, StackCookie);
        if ( v6 >= 0 )
        {
          v6 = CJsonSerializer::_StringifyObject(v7, StackCookie, a4);
          if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0z_EventWriteTransfer(
              (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogTemplateFallbackJSONPayload,
              *a4);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  return v6;
}
