/*
 * XREFs of ?SerializeTemplateRequestInfo@CJsonSerializer@@QAEJ_KPBGPAPAG@Z @ 0x1020C1F1
 * Callers:
 *     _lambda_bab11c2ea1936b1c922e7fdf4b0226a0_::operator() @ 0x101F6698 (_lambda_bab11c2ea1936b1c922e7fdf4b0226a0_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z @ 0x1020D458 (-_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z.c)
 */

int __thiscall CJsonSerializer::SerializeTemplateRequestInfo(
        CJsonSerializer *this,
        unsigned __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v5; // esi
  int v6; // esi
  CJsonSerializer *v7; // ecx
  _BYTE v9[12]; // [esp-4h] [ebp-44h]
  HSTRING_HEADER hstringHeader; // [esp+20h] [ebp-20h] BYREF
  int v11; // [esp+38h] [ebp-8h]

  *a4 = 0;
  hstringHeader.Reserved.Reserved1 = 0;
  v11 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[4],
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v5 = v11;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&hstringHeader);
  v6 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&hstringHeader, v5, (int)this);
  if ( v6 >= 0 )
  {
    v6 = CJsonSerializer::_CreateAndSetStringValue(
           this,
           L"T",
           L"CI.TemplateReq",
           (struct Windows::Data::Json::IJsonObject *)hstringHeader.Reserved.Reserved1);
    if ( v6 >= 0 )
    {
      *(double *)&v9[4] = (double)a2;
      *(_DWORD *)v9 = hstringHeader.Reserved.Reserved1;
      v6 = CJsonSerializer::_CreateAndSetNumberValue(
             this,
             L"TS",
             *(double *)v9,
             *(struct Windows::Data::Json::IJsonObject **)&v9[8]);
      if ( v6 >= 0 )
      {
        v6 = CJsonSerializer::_CreateAndSetStringValue(
               this,
               L"TN",
               a3,
               (struct Windows::Data::Json::IJsonObject *)hstringHeader.Reserved.Reserved1);
        if ( v6 >= 0 )
        {
          v6 = CJsonSerializer::_StringifyObject(
                 v7,
                 (struct Windows::Data::Json::IJsonObject *)hstringHeader.Reserved.Reserved1,
                 a4);
          if ( v6 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0z_EventWriteTransfer(
              (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
              (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogTemplateRequestJSONPayload,
              *a4);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&hstringHeader);
  return v6;
}
