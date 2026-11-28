/*
 * XREFs of ?_CreateAndSetVisibleItem@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CAA1
 * Callers:
 *     ?_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C45F (-_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@P.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ??$?0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z @ 0x100B21CC (--$-0PBG@HStringReference@Wrappers@WRL@Microsoft@@QAE@ABQBGUDummy@Details@23@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ??$As@UIJsonValue@Json@Data@Windows@@@?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIJsonValue@Json@Data@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x10209A65 (--$As@UIJsonValue@Json@Data@Windows@@@-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@Q.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2FB (-_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

int __thiscall CJsonSerializer::_CreateAndSetVisibleItem(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        wchar_t *Str,
        struct Windows::Data::Json::IJsonObject *a4)
{
  int v5; // esi
  int v6; // esi
  int v7; // esi
  int v8; // eax
  const unsigned __int16 *v10; // [esp+0h] [ebp-3Ch]
  unsigned __int16 **v11; // [esp+4h] [ebp-38h]
  PCWSTR v12; // [esp+Ch] [ebp-30h] BYREF
  const unsigned __int16 *v13; // [esp+10h] [ebp-2Ch]
  int v14; // [esp+14h] [ebp-28h] BYREF
  struct Windows::Data::Json::IJsonObject *v15; // [esp+18h] [ebp-24h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+1Ch] [ebp-20h] BYREF
  int v17; // [esp+30h] [ebp-Ch]

  v15 = 0;
  v17 = 0;
  v12 = (PCWSTR)a2;
  v13 = (const unsigned __int16 *)a4;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v5 = v17;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  v6 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&v15, v5, (int)Str);
  if ( v6 >= 0 )
  {
    v6 = CJsonSerializer::_SetTelemetryId(this, Str, v15);
    if ( v6 >= 0 )
    {
      v14 = 0;
      v6 = Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>::As<Windows::Data::Json::IJsonValue>(&v15, &v14);
      if ( v6 >= 0 )
      {
        v7 = v14;
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v12, v13, v10, v11);
        v6 = (*(int (__thiscall **)(_DWORD, const unsigned __int16 *, _DWORD, int))(*(_DWORD *)v13 + 28))(
               *(_DWORD *)(*(_DWORD *)v13 + 28),
               v13,
               *(_DWORD *)(v8 + 20),
               v7);
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v14);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  return v6;
}
