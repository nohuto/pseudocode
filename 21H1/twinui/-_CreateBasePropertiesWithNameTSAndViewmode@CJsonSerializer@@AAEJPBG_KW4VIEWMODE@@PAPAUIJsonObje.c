/*
 * XREFs of ?_CreateBasePropertiesWithNameTSAndViewmode@CJsonSerializer@@AAEJPBG_KW4VIEWMODE@@PAPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CC80
 * Callers:
 *     ?SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z @ 0x1020A022 (-SerializeAppBarClick@CJsonSerializer@@QAEJPBG0_KW4VIEWMODE@@0PAPAG@Z.c)
 *     ?SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@PAPAG@Z @ 0x1020A3F1 (-SerializeAttributionOverlayVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@PAPAG@Z.c)
 *     ?SerializeDetailsViewVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@0PAPAG@Z @ 0x1020A8CF (-SerializeDetailsViewVisibilityChange@CJsonSerializer@@QAEJ_K_NW4VIEWMODE@@0PAPAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AAEQBGW4VIEWMODE@@@Z @ 0x1020D4FD (-_ViewmodeToString@CJsonSerializer@@AAEQBGW4VIEWMODE@@@Z.c)
 */

int __thiscall CJsonSerializer::_CreateBasePropertiesWithNameTSAndViewmode(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3,
        int a4,
        _DWORD *a5)
{
  int v6; // esi
  int v7; // esi
  const unsigned __int16 *v8; // eax
  PVOID v9; // eax
  _BYTE v11[12]; // [esp-4h] [ebp-48h]
  struct Windows::Data::Json::IJsonObject *Reserved1; // [esp+4h] [ebp-40h]
  HSTRING_HEADER hstringHeader; // [esp+20h] [ebp-24h] BYREF
  int v14; // [esp+38h] [ebp-Ch]

  *a5 = 0;
  hstringHeader.Reserved.Reserved1 = 0;
  v14 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[4],
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v6 = v14;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&hstringHeader);
  v7 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&hstringHeader, v6, (int)a5);
  if ( v7 >= 0 )
  {
    v7 = CJsonSerializer::_CreateAndSetStringValue(
           this,
           L"Name",
           a2,
           (struct Windows::Data::Json::IJsonObject *)hstringHeader.Reserved.Reserved1);
    if ( v7 >= 0 )
    {
      *(double *)&v11[4] = (double)a3;
      *(_DWORD *)v11 = hstringHeader.Reserved.Reserved1;
      v7 = CJsonSerializer::_CreateAndSetNumberValue(
             this,
             L"TS",
             *(double *)v11,
             *(struct Windows::Data::Json::IJsonObject **)&v11[8]);
      if ( v7 >= 0 )
      {
        Reserved1 = (struct Windows::Data::Json::IJsonObject *)hstringHeader.Reserved.Reserved1;
        v8 = (const unsigned __int16 *)CJsonSerializer::_ViewmodeToString(a4);
        v7 = CJsonSerializer::_CreateAndSetStringValue(this, L"ViewMode", v8, Reserved1);
        if ( v7 >= 0 )
        {
          v9 = hstringHeader.Reserved.Reserved1;
          hstringHeader.Reserved.Reserved1 = 0;
          *a5 = v9;
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&hstringHeader);
  return v7;
}
