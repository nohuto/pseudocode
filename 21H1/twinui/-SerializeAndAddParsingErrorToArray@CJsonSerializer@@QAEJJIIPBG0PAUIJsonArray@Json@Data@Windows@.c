/*
 * XREFs of ?SerializeAndAddParsingErrorToArray@CJsonSerializer@@QAEJJIIPBG0PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209EE3
 * Callers:
 *     ?QueueParsingError@CImpressionData@@QAEJPAVCJsonSerializer@@JIIPBG1@Z @ 0x10211143 (-QueueParsingError@CImpressionData@@QAEJPAVCJsonSerializer@@JIIPBG1@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z @ 0x1020C3D2 (-_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2FB (-_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

int __thiscall CJsonSerializer::SerializeAndAddParsingErrorToArray(
        CJsonSerializer *this,
        int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        wchar_t *a6,
        struct Windows::Data::Json::IJsonArray *a7)
{
  int v8; // esi
  int v9; // esi
  CJsonSerializer *v10; // ecx
  _BYTE v12[12]; // [esp-4h] [ebp-4Ch]
  _BYTE v13[12]; // [esp-4h] [ebp-4Ch]
  _BYTE v14[12]; // [esp-4h] [ebp-4Ch]
  struct Windows::Data::Json::IJsonObject *v15; // [esp+28h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-1Ch] BYREF
  int v17; // [esp+40h] [ebp-8h]

  v15 = 0;
  v17 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v8 = v17;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  v9 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&v15, v8, (int)a5);
  if ( v9 >= 0 )
  {
    *(double *)&v12[4] = (double)a2;
    *(_DWORD *)v12 = v15;
    v9 = CJsonSerializer::_CreateAndSetNumberValue(
           this,
           L"EN",
           *(double *)v12,
           *(struct Windows::Data::Json::IJsonObject **)&v12[8]);
    if ( v9 >= 0 )
    {
      *(double *)&v13[4] = (double)a3;
      *(_DWORD *)v13 = v15;
      v9 = CJsonSerializer::_CreateAndSetNumberValue(
             this,
             L"LN",
             *(double *)v13,
             (struct Windows::Data::Json::IJsonObject *)(struct Windows::Data::Json::IJsonObject *)HIDWORD(COERCE_UNSIGNED_INT64((double)a3)));
      if ( v9 >= 0 )
      {
        *(double *)&v14[4] = (double)a4;
        *(_DWORD *)v14 = v15;
        v9 = CJsonSerializer::_CreateAndSetNumberValue(
               this,
               L"LP",
               *(double *)v14,
               (struct Windows::Data::Json::IJsonObject *)(struct Windows::Data::Json::IJsonObject *)HIDWORD(COERCE_UNSIGNED_INT64((double)a4)));
        if ( v9 >= 0 )
        {
          if ( a5 )
            v9 = CJsonSerializer::_CreateAndSetStringValue(this, L"NN", a5, v15);
          if ( v9 >= 0 )
          {
            if ( a6 )
              v9 = CJsonSerializer::_SetTelemetryId(this, a6, v15);
            if ( v9 >= 0 )
              v9 = CJsonSerializer::_AddObjectToArray(v10, v15, a7);
          }
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  return v9;
}
