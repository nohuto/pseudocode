/*
 * XREFs of ?SerializeSearchPaneDismiss@CJsonSerializer@@QAEJ_K0PBGPAPAG@Z @ 0x1020B8E5
 * Callers:
 *     _lambda_e1b0eaa9d80d7beb336dbd0c954d6d74_::operator() @ 0x101F69E7 (_lambda_e1b0eaa9d80d7beb336dbd0c954d6d74_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z @ 0x1020D458 (-_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z.c)
 */

int __thiscall CJsonSerializer::SerializeSearchPaneDismiss(
        CJsonSerializer *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int16 *a4,
        unsigned __int16 **a5)
{
  int v6; // esi
  int v7; // esi
  CJsonSerializer *v8; // ecx
  _BYTE v10[12]; // [esp-4h] [ebp-44h]
  _BYTE v11[12]; // [esp-4h] [ebp-44h]
  struct Windows::Data::Json::IJsonObject *StackCookie; // [esp+14h] [ebp-2Ch] BYREF
  double StackCookie_4; // [esp+18h] [ebp-28h]
  unsigned __int16 *v14; // [esp+20h] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+24h] [ebp-1Ch] BYREF
  int v16; // [esp+38h] [ebp-8h]

  v14 = a4;
  *a5 = 0;
  StackCookie = 0;
  v16 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v6 = v16;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  v7 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&StackCookie, v6, (int)a5);
  if ( v7 >= 0 )
  {
    v7 = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"CI.PaneDismiss", StackCookie);
    if ( v7 >= 0 )
    {
      StackCookie_4 = (double)a2;
      *(double *)&v10[4] = StackCookie_4;
      *(_DWORD *)v10 = StackCookie;
      v7 = CJsonSerializer::_CreateAndSetNumberValue(
             this,
             L"TS",
             *(double *)v10,
             (struct Windows::Data::Json::IJsonObject *)HIDWORD(StackCookie_4));
      if ( v7 >= 0 )
      {
        StackCookie_4 = (double)a3;
        *(double *)&v11[4] = StackCookie_4;
        *(_DWORD *)v11 = StackCookie;
        v7 = CJsonSerializer::_CreateAndSetNumberValue(
               this,
               L"Duration",
               *(double *)v11,
               (struct Windows::Data::Json::IJsonObject *)HIDWORD(StackCookie_4));
        if ( v7 >= 0 )
        {
          v7 = CJsonSerializer::_CreateAndSetStringValue(this, L"CVID", v14, StackCookie);
          if ( v7 >= 0 )
            v7 = CJsonSerializer::_StringifyObject(v8, StackCookie, a5);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&StackCookie);
  return v7;
}
