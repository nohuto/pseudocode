/*
 * XREFs of ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020D0AF
 * Callers:
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020CEBC (-_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJson.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209AE3 (-GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z @ 0x1020C3D2 (-_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject@345@@Z @ 0x1020C8D4 (-_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AAEJPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020CFC3 (-_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AAEJPAUISuggestionLayoutItem@@PAUIJs.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2FB (-_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?GetAppDataFromSuggestionItem@LoggerHelpers@@YGJPAUIItem@@PAPAG1@Z @ 0x1020DD5E (-GetAppDataFromSuggestionItem@LoggerHelpers@@YGJPAUIItem@@PAPAG1@Z.c)
 *     ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YGJPAUIItem@@PAPAG1@Z @ 0x1020E239 (-GetSettingDataFromSuggestionItem@LoggerHelpers@@YGJPAUIItem@@PAPAG1@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAPAGPAW4SuggestionType@1@@Z @ 0x1020E3A3 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAPAGPAW4SuggestionType@1@@Z.c)
 */

int __thiscall CJsonSerializer::_SerializeAndAddItemLayoutUrlToArray(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        struct ISuggestionLayoutItem *a3,
        struct Windows::Data::Json::IJsonArray *a4)
{
  int v5; // esi
  int TelemetryIdFromSuggestionItem; // esi
  int SettingDataFromSuggestionItem; // eax
  CJsonSerializer *v8; // ecx
  CJsonSerializer *v9; // ecx
  struct IItem *v11; // [esp+0h] [ebp-5Ch]
  struct IItem *v12; // [esp+0h] [ebp-5Ch]
  unsigned __int16 **v13; // [esp+4h] [ebp-58h]
  unsigned __int16 **v14; // [esp+4h] [ebp-58h]
  enum LoggerHelpers::SuggestionType *v15; // [esp+8h] [ebp-54h]
  unsigned __int16 **v16; // [esp+8h] [ebp-54h]
  unsigned __int16 *v17; // [esp+18h] [ebp-44h] BYREF
  int v18; // [esp+1Ch] [ebp-40h]
  int v19; // [esp+20h] [ebp-3Ch]
  unsigned __int16 *v20; // [esp+24h] [ebp-38h] BYREF
  int v21; // [esp+28h] [ebp-34h]
  int v22; // [esp+2Ch] [ebp-30h]
  int v23; // [esp+30h] [ebp-2Ch] BYREF
  struct Windows::Data::Json::IJsonArray *v24; // [esp+34h] [ebp-28h] BYREF
  struct Windows::Data::Json::IJsonObject *v25; // [esp+38h] [ebp-24h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+3Ch] [ebp-20h] BYREF
  int v27; // [esp+50h] [ebp-Ch]

  v25 = 0;
  v27 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v5 = v27;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
  TelemetryIdFromSuggestionItem = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(
                                    &v25,
                                    v5,
                                    (int)a3);
  if ( TelemetryIdFromSuggestionItem >= 0 )
  {
    TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"L.Url", v25);
    if ( TelemetryIdFromSuggestionItem >= 0 )
    {
      v23 = 0;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      TelemetryIdFromSuggestionItem = (*(int (__thiscall **)(_DWORD, struct ISuggestionLayoutItem *, int *))(*(_DWORD *)a3 + 16))(
                                        *(_DWORD *)(*(_DWORD *)a3 + 16),
                                        a3,
                                        &v23);
      if ( TelemetryIdFromSuggestionItem >= 0 )
      {
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[12] = 0LL;
        v27 = 0;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&hstringHeader.Reserved.Reserved2[12]);
        *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = -1;
        v27 = -1;
        TelemetryIdFromSuggestionItem = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                                          (LoggerHelpers *)&hstringHeader.Reserved.Reserved2[12],
                                          (const unsigned __int16 *)&v24,
                                          v11,
                                          v13,
                                          v15);
        if ( TelemetryIdFromSuggestionItem >= 0 )
        {
          TelemetryIdFromSuggestionItem = CJsonSerializer::_SetTelemetryId(
                                            this,
                                            *(wchar_t **)&hstringHeader.Reserved.Reserved2[12],
                                            v25);
          if ( TelemetryIdFromSuggestionItem >= 0 )
          {
            if ( v24 == (struct Windows::Data::Json::IJsonArray *)2
              || v24 == (struct Windows::Data::Json::IJsonArray *)4 )
            {
              v17 = 0;
              v18 = 0;
              v19 = 0;
              v20 = 0;
              v21 = 0;
              v22 = 0;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
              v21 = -1;
              v22 = -1;
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
              v18 = -1;
              v19 = -1;
              if ( v24 == (struct Windows::Data::Json::IJsonArray *)4 )
                SettingDataFromSuggestionItem = LoggerHelpers::GetSettingDataFromSuggestionItem(
                                                  (LoggerHelpers *)&v20,
                                                  v12,
                                                  v14,
                                                  v16);
              else
                SettingDataFromSuggestionItem = LoggerHelpers::GetAppDataFromSuggestionItem(
                                                  (LoggerHelpers *)&v20,
                                                  v12,
                                                  v14,
                                                  v16);
              TelemetryIdFromSuggestionItem = SettingDataFromSuggestionItem;
              if ( SettingDataFromSuggestionItem >= 0 )
              {
                TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(this, L"AppId", v17, v25);
                if ( TelemetryIdFromSuggestionItem >= 0 )
                  TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(
                                                    this,
                                                    (const unsigned __int16 *)&stru_1007E3D0,
                                                    v20,
                                                    v25);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v20);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v17);
            }
            if ( TelemetryIdFromSuggestionItem >= 0 )
            {
              v24 = 0;
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
              TelemetryIdFromSuggestionItem = CJsonSerializer::GetEmptyJsonArray((int)a3, &v24);
              if ( TelemetryIdFromSuggestionItem >= 0 )
              {
                TelemetryIdFromSuggestionItem = CJsonSerializer::_SerializeAndAddItemLayoutTemplateToArray(
                                                  this,
                                                  a3,
                                                  v24);
                if ( TelemetryIdFromSuggestionItem >= 0 )
                  TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetArrayValue(v8, L"L", v24, v25);
              }
              Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&hstringHeader.Reserved.Reserved2[12]);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v23);
      if ( TelemetryIdFromSuggestionItem >= 0 )
        TelemetryIdFromSuggestionItem = CJsonSerializer::_AddObjectToArray(v9, v25, a4);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
  return TelemetryIdFromSuggestionItem;
}
