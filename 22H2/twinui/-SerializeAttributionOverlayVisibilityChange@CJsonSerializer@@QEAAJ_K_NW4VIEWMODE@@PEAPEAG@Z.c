/*
 * XREFs of ?SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QEAAJ_K_NW4VIEWMODE@@PEAPEAG@Z @ 0x1801BCEC4
 * Callers:
 *     _lambda_8810f743cb6386bf85de5eda4cada026_::operator() @ 0x1801A3094 (_lambda_8810f743cb6386bf85de5eda4cada026_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180164820 (McTemplateU0z_EventWriteTransfer.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BC34C (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801BF598 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801BF6F8 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801BF9D4 (-_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AEAAJPEBG_KW4VIEWMODE@@PEAPEAUIJson.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801C03E0 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeAttributionOverlayVisibilityChange(
        CJsonSerializer *a1,
        __int64 a2,
        char a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  int v9; // ebx
  const unsigned __int16 *v10; // r8
  CJsonSerializer *v11; // rcx
  CJsonSerializer *v12; // rcx
  struct Windows::Data::Json::IJsonObject *v14; // [rsp+30h] [rbp-40h] BYREF
  struct Windows::Data::Json::IJsonObject *v15; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]

  v14 = 0LL;
  v17 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
         v17,
         (__int64 *)&v14);
  if ( v9 >= 0 )
  {
    v10 = L"CI.Show";
    if ( !a3 )
      v10 = L"CI.Hide";
    v9 = CJsonSerializer::_CreateAndSetStringValue(a1, L"T", v10, v14);
    if ( v9 >= 0 )
    {
      v15 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      v9 = CJsonSerializer::_CreateBasePropertiesWithNameTSAndViewmode(a1, L"AttributionOverlay", a2, a4, &v15);
      if ( v9 >= 0 )
      {
        v9 = CJsonSerializer::_CreateAndSetObjectValue(v11, L"Properties", v15, v14);
        if ( v9 >= 0 )
        {
          v9 = CJsonSerializer::_StringifyObject(v12, v14, a5);
          if ( v9 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0z_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &ConnectedSearch_LogAttributionVisbilityJSONPayload,
              *a5);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  return (unsigned int)v9;
}
