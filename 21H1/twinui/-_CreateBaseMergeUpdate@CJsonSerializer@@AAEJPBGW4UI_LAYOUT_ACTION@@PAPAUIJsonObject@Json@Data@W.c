/*
 * XREFs of ?_CreateBaseMergeUpdate@CJsonSerializer@@AAEJPBGW4UI_LAYOUT_ACTION@@PAPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CB70
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209B7A (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@.c)
 *     ?SerializeAndAddLayoutUpdateToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209D80 (-SerializeAndAddLayoutUpdateToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIJsonArray@Js.c)
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@0PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209DC8 (-SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObj.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2FB (-_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

int __thiscall CJsonSerializer::_CreateBaseMergeUpdate(
        CJsonSerializer *this,
        wchar_t *a2,
        int a3,
        struct Windows::Data::Json::IJsonObject **a4)
{
  int v5; // esi
  int v6; // esi
  double v7; // st7
  int v8; // eax
  struct Windows::Data::Json::IJsonObject *v9; // eax
  _BYTE v11[12]; // [esp-4h] [ebp-3Ch]
  struct Windows::Data::Json::IJsonObject *StackCookie; // [esp+14h] [ebp-24h] BYREF
  wchar_t *StackCookie_4; // [esp+18h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-1Ch] BYREF
  int v15; // [esp+30h] [ebp-8h]

  StackCookie_4 = a2;
  *a4 = 0;
  StackCookie = 0;
  v15 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v5 = v15;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  v6 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&StackCookie, v5, (int)a4);
  if ( v6 >= 0 )
  {
    v6 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"L.MergeUpdate", StackCookie);
    if ( v6 >= 0 )
    {
      v6 = CJsonSerializer::_SetTelemetryId(this, StackCookie_4, StackCookie);
      if ( v6 >= 0 )
      {
        if ( a3 )
        {
          if ( a3 == 1 )
          {
            v7 = 0.0;
          }
          else
          {
            if ( a3 != 2 )
            {
              v6 = -2147418113;
              goto LABEL_14;
            }
            v7 = 1.0;
          }
          *(double *)&v11[4] = v7;
          *(_DWORD *)v11 = StackCookie;
          v8 = CJsonSerializer::_CreateAndSetNumberValue(
                 this,
                 L"V",
                 *(double *)v11,
                 (struct Windows::Data::Json::IJsonObject *)(struct Windows::Data::Json::IJsonObject *)HIDWORD(*(unsigned __int64 *)&v7));
        }
        else
        {
          v8 = CJsonSerializer::_CreateAndSetStringValue(this, L"S", L"Removed", StackCookie);
        }
        v6 = v8;
        if ( v8 >= 0 )
        {
          v9 = StackCookie;
          StackCookie = 0;
          *a4 = v9;
        }
      }
    }
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  return v6;
}
