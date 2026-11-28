/*
 * XREFs of ?SerializeError@CJsonSerializer@@QAEJ_K0PBGJ11PAUIJsonArray@Json@Data@Windows@@PAPAG@Z @ 0x1020AA5A
 * Callers:
 *     ?_AddErrorEventToXml@CUploadQueueManager@@AAEJPBUERROR_QUEUE_ENTRY@@PAUIXmlDocument@Dom@Xml@Data@Windows@@@Z @ 0x1020F74F (-_AddErrorEventToXml@CUploadQueueManager@@AAEJPBUERROR_QUEUE_ENTRY@@PAUIXmlDocument@Dom@Xml@Data.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject@345@@Z @ 0x1020C8D4 (-_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z @ 0x1020D458 (-_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z.c)
 */

int __thiscall CJsonSerializer::SerializeError(
        CJsonSerializer *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        const unsigned __int16 *a4,
        int a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        struct Windows::Data::Json::IJsonArray *a8,
        unsigned __int16 **a9)
{
  int v10; // esi
  int v11; // esi
  CJsonSerializer *v12; // ecx
  _BYTE v14[12]; // [esp-4h] [ebp-54h]
  _BYTE v15[12]; // [esp-4h] [ebp-54h]
  _BYTE v16[12]; // [esp-4h] [ebp-54h]
  int v17[3]; // [esp+28h] [ebp-28h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+34h] [ebp-1Ch] BYREF
  int v19; // [esp+48h] [ebp-8h]

  *a9 = 0;
  v17[2] = 0;
  v19 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v10 = v19;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17[2]);
  v11 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&v17[2], v10, (int)a9);
  if ( v11 >= 0 )
  {
    v11 = CJsonSerializer::_CreateAndSetStringValue(
            this,
            L"T",
            L"CI.Error",
            (struct Windows::Data::Json::IJsonObject *)v17[2]);
    if ( v11 >= 0 )
    {
      v11 = CJsonSerializer::_CreateAndSetStringValue(
              this,
              L"URL",
              a4,
              (struct Windows::Data::Json::IJsonObject *)v17[2]);
      if ( v11 >= 0 )
      {
        *(double *)&v14[4] = (double)a5;
        *(_DWORD *)v14 = v17[2];
        v11 = CJsonSerializer::_CreateAndSetNumberValue(
                this,
                L"EN",
                *(double *)v14,
                *(struct Windows::Data::Json::IJsonObject **)&v14[8]);
        if ( v11 >= 0 )
        {
          v11 = CJsonSerializer::_CreateAndSetStringValue(
                  this,
                  L"TraceID",
                  a7,
                  (struct Windows::Data::Json::IJsonObject *)v17[2]);
          if ( v11 >= 0 )
          {
            v11 = CJsonSerializer::_CreateAndSetStringValue(
                    this,
                    L"HBT",
                    a6,
                    (struct Windows::Data::Json::IJsonObject *)v17[2]);
            if ( v11 >= 0 )
            {
              *(double *)&v15[4] = (double)a2;
              *(_DWORD *)v15 = v17[2];
              v11 = CJsonSerializer::_CreateAndSetNumberValue(
                      this,
                      L"TS",
                      *(double *)v15,
                      *(struct Windows::Data::Json::IJsonObject **)&v15[8]);
              if ( v11 >= 0 )
              {
                *(double *)&v16[4] = (double)a3;
                *(_DWORD *)v16 = v17[2];
                v11 = CJsonSerializer::_CreateAndSetNumberValue(
                        this,
                        L"TSD",
                        *(double *)v16,
                        *(struct Windows::Data::Json::IJsonObject **)&v16[8]);
                if ( v11 >= 0 )
                {
                  if ( a8 )
                    v11 = CJsonSerializer::_CreateAndSetArrayValue(
                            v12,
                            L"ErrorResults",
                            a8,
                            (struct Windows::Data::Json::IJsonObject *)v17[2]);
                  if ( v11 >= 0 )
                  {
                    v11 = CJsonSerializer::_StringifyObject(v12, (struct Windows::Data::Json::IJsonObject *)v17[2], a9);
                    if ( v11 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                      McTemplateU0z_EventWriteTransfer(
                        (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                        (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogHttpErrorJSONPayload,
                        *a9);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v17[2]);
  return v11;
}
