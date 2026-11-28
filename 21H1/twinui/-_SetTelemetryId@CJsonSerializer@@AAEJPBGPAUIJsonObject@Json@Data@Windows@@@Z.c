/*
 * XREFs of ?_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2FB
 * Callers:
 *     ?SerializeAndAddParsingErrorToArray@CJsonSerializer@@QAEJJIIPBG0PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209EE3 (-SerializeAndAddParsingErrorToArray@CJsonSerializer@@QAEJJIIPBG0PAUIJsonArray@Json@Data@Windows@.c)
 *     ?SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z @ 0x1020A022 (-SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z.c)
 *     ?SerializeTemplateError@CJsonSerializer@@QAEJ_K0PBGJ11PAPAG@Z @ 0x1020BEEA (-SerializeTemplateError@CJsonSerializer@@QAEJ_K0PBGJ11PAPAG@Z.c)
 *     ?SerializeTemplateFallback@CJsonSerializer@@QAEJ_KPBGPAPAG@Z @ 0x1020C0BC (-SerializeTemplateFallback@CJsonSerializer@@QAEJ_KPBGPAPAG@Z.c)
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020C580 (-_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Js.c)
 *     ?_CreateAndSetVisibleItem@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CAA1 (-_CreateAndSetVisibleItem@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AAEJPBGW4UI_LAYOUT_ACTION@@PAPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CB70 (-_CreateBaseMergeUpdate@CJsonSerializer@@AAEJPBGW4UI_LAYOUT_ACTION@@PAPAUIJsonObject@Json@Data@W.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020D0AF (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJson.c)
 *     ?_SetBasicEventValues@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2CB (-_SetBasicEventValues@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_ParseTargetId@CJsonSerializer@@AAEJPBGPAPAG1@Z @ 0x1020CE10 (-_ParseTargetId@CJsonSerializer@@AAEJPBGPAPAG1@Z.c)
 */

int __thiscall CJsonSerializer::_SetTelemetryId(
        CJsonSerializer *this,
        wchar_t *Str,
        struct Windows::Data::Json::IJsonObject *a3)
{
  CJsonSerializer *v4; // ecx
  int v5; // esi
  unsigned __int16 *v7; // [esp+8h] [ebp-18h] BYREF
  int v8; // [esp+Ch] [ebp-14h]
  int v9; // [esp+10h] [ebp-10h]
  unsigned __int16 *v10; // [esp+14h] [ebp-Ch] BYREF
  int v11; // [esp+18h] [ebp-8h]
  int v12; // [esp+1Ch] [ebp-4h]

  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  v11 = -1;
  v12 = -1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  v8 = -1;
  v9 = -1;
  v5 = CJsonSerializer::_ParseTargetId(v4, Str, &v7, &v10);
  if ( v5 >= 0 )
  {
    v5 = CJsonSerializer::_CreateAndSetStringValue(this, L"AppNS", v7, a3);
    if ( v5 >= 0 )
      v5 = CJsonSerializer::_CreateAndSetStringValue(this, L"K", v10, a3);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v10);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v7);
  return v5;
}
