/*
 * XREFs of ?SerializeTemplateError@CJsonSerializer@@QAEJ_K0PBGJ11PAPAG@Z @ 0x1020BEEA
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AAEJPBUERROR_QUEUE_ENTRY@@PAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1020F74F (-_AddErrorEventToXml@CUploadQueueManager@@AAEJPBUERROR_QUEUE_ENTRY@@PAUIXmlDocument@Dom@Xml@Data.c)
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

int __thiscall CJsonSerializer::SerializeTemplateError(
        CJsonSerializer *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4,
        int a5,
        wchar_t *a6,
        const unsigned __int16 *a7,
        unsigned __int16 **a8)
{
  int v9; // esi
  int v10; // esi
  CJsonSerializer *v11; // ecx
  _BYTE v13[12]; // [esp-4h] [ebp-50h]
  _BYTE v14[12]; // [esp-4h] [ebp-50h]
  _BYTE v15[12]; // [esp-4h] [ebp-50h]
  HSTRING_HEADER hstringHeader; // [esp+28h] [ebp-24h] BYREF
  int v17; // [esp+40h] [ebp-Ch]

  *a8 = 0;
  hstringHeader.Reserved.Reserved1 = 0;
  v17 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[4],
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v9 = v17;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&hstringHeader);
  v10 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&hstringHeader, v9, (int)a8);
  if ( v10 >= 0 )
  {
    v10 = CJsonSerializer::_CreateAndSetStringValue(
            this,
            L"T",
            L"CI.TemplateError",
            (struct Windows::Data::Json::IJsonObject *)hstringHeader.Reserved.Reserved1);
    if ( v10 >= 0 )
    {
      v10 = CJsonSerializer::_CreateAndSetStringValue(
              this,
              L"Template",
              a4,
              (struct Windows::Data::Json::IJsonObject *)hstringHeader.Reserved.Reserved1);
      if ( v10 >= 0 )
      {
        *(double *)&v13[4] = (double)a5;
        *(_DWORD *)v13 = hstringHeader.Reserved.Reserved1;
        v10 = CJsonSerializer::_CreateAndSetNumberValue(
                this,
                L"EN",
                *(double *)v13,
                *(struct Windows::Data::Json::IJsonObject **)&v13[8]);
        if ( v10 >= 0 )
        {
          v10 = CJsonSerializer::_CreateAndSetStringValue(
                  this,
                  L"TraceID",
                  a7,
                  (struct Windows::Data::Json::IJsonObject *)hstringHeader.Reserved.Reserved1);
          if ( v10 >= 0 )
          {
            v10 = CJsonSerializer::_SetTelemetryId(
                    this,
                    a6,
                    (struct Windows::Data::Json::IJsonObject *)hstringHeader.Reserved.Reserved1);
            if ( v10 >= 0 )
            {
              *(double *)&v14[4] = (double)a2;
              *(_DWORD *)v14 = hstringHeader.Reserved.Reserved1;
              v10 = CJsonSerializer::_CreateAndSetNumberValue(
                      this,
                      L"TS",
                      *(double *)v14,
                      *(struct Windows::Data::Json::IJsonObject **)&v14[8]);
              if ( v10 >= 0 )
              {
                *(double *)&v15[4] = (double)a3;
                *(_DWORD *)v15 = hstringHeader.Reserved.Reserved1;
                v10 = CJsonSerializer::_CreateAndSetNumberValue(
                        this,
                        L"TSD",
                        *(double *)v15,
                        *(struct Windows::Data::Json::IJsonObject **)&v15[8]);
                if ( v10 >= 0 )
                {
                  v10 = CJsonSerializer::_StringifyObject(
                          v11,
                          (struct Windows::Data::Json::IJsonObject *)hstringHeader.Reserved.Reserved1,
                          a8);
                  if ( v10 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                    McTemplateU0z_EventWriteTransfer(
                      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                      (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogHttpErrorJSONPayload,
                      *a8);
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&hstringHeader);
  return v10;
}
