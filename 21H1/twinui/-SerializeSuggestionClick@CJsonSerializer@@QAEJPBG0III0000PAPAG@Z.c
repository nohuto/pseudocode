/*
 * XREFs of ?SerializeSuggestionClick@CJsonSerializer@@QAEJPBG0III0000PAPAG@Z @ 0x1020BA54
 * Callers:
 *     _lambda_2d4406fb6b065839b3af750f14e33e38_::operator() @ 0x101F570D (_lambda_2d4406fb6b065839b3af750f14e33e38_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McTemplateU0z_EventWriteTransfer@12 @ 0x101C76FF (_McTemplateU0z_EventWriteTransfer@12.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject@345@@Z @ 0x1020C8D4 (-_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z @ 0x1020D458 (-_StringifyObject@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAPAG@Z.c)
 */

int __thiscall CJsonSerializer::SerializeSuggestionClick(
        CJsonSerializer *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        unsigned int a4,
        __int64 a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 *a8,
        unsigned __int16 *a9,
        unsigned __int16 **a10)
{
  int v11; // esi
  int v12; // esi
  int v13; // esi
  CJsonSerializer *v14; // ecx
  CJsonSerializer *v15; // ecx
  _BYTE v17[12]; // [esp-4h] [ebp-84h]
  struct Windows::Data::Json::IJsonArray *v18; // [esp+18h] [ebp-68h] BYREF
  struct Windows::Data::Json::IJsonObject *v19; // [esp+1Ch] [ebp-64h] BYREF
  unsigned __int16 *v20[2]; // [esp+20h] [ebp-60h]
  unsigned __int16 *v21; // [esp+2Ch] [ebp-54h]
  unsigned __int16 *v22; // [esp+30h] [ebp-50h]
  unsigned __int16 *v23; // [esp+34h] [ebp-4Ch]
  unsigned __int16 *v24; // [esp+38h] [ebp-48h]
  unsigned __int16 *v25; // [esp+3Ch] [ebp-44h]
  unsigned __int16 *v26[3]; // [esp+40h] [ebp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+4Ch] [ebp-34h] BYREF
  int v28; // [esp+60h] [ebp-20h]
  HSTRING_HEADER v29; // [esp+64h] [ebp-1Ch] BYREF
  int v30; // [esp+78h] [ebp-8h]

  v21 = a2;
  v20[0] = a3;
  v22 = a6;
  v23 = a7;
  v24 = a8;
  v25 = a9;
  *a10 = 0;
  v19 = 0;
  v28 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v11 = v28;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  v12 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&v19, v11, (int)a10);
  if ( v12 >= 0 )
  {
    v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"RequestType", L"ResultType", v19);
    if ( v12 >= 0 )
    {
      v18 = 0;
      v30 = 0;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v29, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
      v13 = v30;
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
      v12 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&v18, v13, (int)a10);
      if ( v12 >= 0 )
      {
        v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"QS", v21, v18);
        if ( v12 >= 0 )
        {
          v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"PQ", v20[0], v18);
          if ( v12 >= 0 )
          {
            memset(v26, 0, sizeof(v26));
            v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    (int)v26,
                    (int)L"%d-%d",
                    a5);
            if ( v12 >= 0 )
            {
              v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"SC", v26[0], v18);
              if ( v12 >= 0 )
              {
                *(double *)v20 = (double)a4;
                *(double *)&v17[4] = *(double *)v20;
                *(_DWORD *)v17 = v18;
                v12 = CJsonSerializer::_CreateAndSetNumberValue(
                        this,
                        L"SP",
                        *(double *)v17,
                        (struct Windows::Data::Json::IJsonObject *)v20[1]);
                if ( v12 >= 0 )
                {
                  v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"SK", v22, v18);
                  if ( v12 >= 0 )
                  {
                    v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"SQMM", v23, v18);
                    if ( v12 >= 0 )
                    {
                      v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"SQMU", v24, v18);
                      if ( v12 >= 0 )
                      {
                        v12 = CJsonSerializer::_CreateAndSetStringValue(this, L"CVID", v25, v18);
                        if ( v12 >= 0 )
                        {
                          v12 = CJsonSerializer::_CreateAndSetArrayValue(v14, L"RequestProperties", v18, v19);
                          if ( v12 >= 0 )
                          {
                            v12 = CJsonSerializer::_StringifyObject(v15, v19, a10);
                            if ( v12 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                              McTemplateU0z_EventWriteTransfer(
                                (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                                (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogLocalSuggestionJSONPayload,
                                *a10);
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v26);
          }
        }
      }
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v19);
  return v12;
}
