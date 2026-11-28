/*
 * XREFs of ?SerializePerfPing@CJsonSerializer@@QAEJ_N000USRV_PERF_TIMESTAMPS@@PAPAG@Z @ 0x1020B2F6
 * Callers:
 *     _lambda_2e45f9bb8f94159739e58b41d142eedb_::operator() @ 0x101F59D6 (_lambda_2e45f9bb8f94159739e58b41d142eedb_--operator().c)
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

int __thiscall CJsonSerializer::SerializePerfPing(
        CJsonSerializer *this,
        char a2,
        char a3,
        char a4,
        char a5,
        _DWORD *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        unsigned __int64 a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        __int64 a18,
        __int64 a19)
{
  int v20; // esi
  int v21; // esi
  int v22; // esi
  const unsigned __int16 *v23; // eax
  const unsigned __int16 *v24; // eax
  const unsigned __int16 *v25; // eax
  CJsonSerializer *v26; // ecx
  CJsonSerializer *v27; // ecx
  const unsigned __int16 **v28; // edi
  _BYTE v30[12]; // [esp-4h] [ebp-64h]
  _BYTE v31[12]; // [esp-4h] [ebp-64h]
  _BYTE v32[12]; // [esp-4h] [ebp-64h]
  _BYTE v33[12]; // [esp-4h] [ebp-64h]
  _BYTE v34[12]; // [esp-4h] [ebp-64h]
  _BYTE v35[12]; // [esp-4h] [ebp-64h]
  _BYTE v36[12]; // [esp-4h] [ebp-64h]
  _BYTE v37[12]; // [esp-4h] [ebp-64h]
  _BYTE v38[12]; // [esp-4h] [ebp-64h]
  _BYTE v39[12]; // [esp-4h] [ebp-64h]
  _BYTE v40[12]; // [esp-4h] [ebp-64h]
  _BYTE v41[12]; // [esp-4h] [ebp-64h]
  int v42[3]; // [esp+20h] [ebp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+2Ch] [ebp-34h] BYREF
  int v44; // [esp+40h] [ebp-20h]
  HSTRING_HEADER v45; // [esp+44h] [ebp-1Ch] BYREF
  int v46; // [esp+58h] [ebp-8h]

  v42[2] = (int)a6;
  *a6 = 0;
  v42[1] = 0;
  v44 = 0;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v20 = v44;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v42[1]);
  v21 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&v42[1], v20, 0);
  if ( v21 >= 0 )
  {
    v42[0] = 0;
    v46 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v45, L"Windows.Data.Json.JsonObject", 0x1Du, 0x1Cu);
    v22 = v46;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v42);
    v21 = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(v42, v22, 0);
    if ( v21 >= 0 )
    {
      v23 = L"A";
      if ( !a2 )
        v23 = L"L";
      v21 = CJsonSerializer::_CreateAndSetStringValue(
              this,
              L"S",
              v23,
              (struct Windows::Data::Json::IJsonObject *)v42[0]);
      if ( v21 >= 0 )
      {
        v24 = L"C";
        if ( !a3 )
          v24 = L"W";
        v21 = CJsonSerializer::_CreateAndSetStringValue(
                this,
                L"CW",
                v24,
                (struct Windows::Data::Json::IJsonObject *)v42[0]);
        if ( v21 >= 0 )
        {
          v25 = L"N";
          if ( a4 )
          {
            if ( a5 )
              v25 = L"B";
            else
              v25 = L"I";
          }
          else if ( a5 )
          {
            v25 = L"T";
          }
          v21 = CJsonSerializer::_CreateAndSetStringValue(
                  this,
                  L"QC",
                  v25,
                  (struct Windows::Data::Json::IJsonObject *)v42[0]);
          if ( v21 >= 0 )
          {
            *(double *)&v30[4] = (double)(unsigned __int64)(a8 - a7);
            *(_DWORD *)v30 = v42[0];
            v21 = CJsonSerializer::_CreateAndSetNumberValue(
                    this,
                    L"IT",
                    *(double *)v30,
                    *(struct Windows::Data::Json::IJsonObject **)&v30[8]);
            if ( v21 >= 0 )
            {
              *(double *)&v31[4] = (double)(unsigned __int64)(a9 - a7);
              *(_DWORD *)v31 = v42[0];
              v21 = CJsonSerializer::_CreateAndSetNumberValue(
                      this,
                      L"BT",
                      *(double *)v31,
                      *(struct Windows::Data::Json::IJsonObject **)&v31[8]);
              if ( v21 >= 0 )
              {
                *(double *)&v32[4] = (double)(unsigned __int64)(a10 - a7);
                *(_DWORD *)v32 = v42[0];
                v21 = CJsonSerializer::_CreateAndSetNumberValue(
                        this,
                        L"BR",
                        *(double *)v32,
                        *(struct Windows::Data::Json::IJsonObject **)&v32[8]);
                if ( v21 >= 0 )
                {
                  *(double *)&v33[4] = (double)(unsigned __int64)(a11 - a7);
                  *(_DWORD *)v33 = v42[0];
                  v21 = CJsonSerializer::_CreateAndSetNumberValue(
                          this,
                          L"TD",
                          *(double *)v33,
                          *(struct Windows::Data::Json::IJsonObject **)&v33[8]);
                  if ( v21 >= 0 )
                  {
                    *(double *)&v34[4] = (double)a12;
                    *(_DWORD *)v34 = v42[0];
                    v21 = CJsonSerializer::_CreateAndSetNumberValue(
                            this,
                            L"TM",
                            *(double *)v34,
                            *(struct Windows::Data::Json::IJsonObject **)&v34[8]);
                    if ( v21 >= 0 )
                    {
                      *(double *)&v35[4] = (double)(unsigned __int64)(a13 - a7);
                      *(_DWORD *)v35 = v42[0];
                      v21 = CJsonSerializer::_CreateAndSetNumberValue(
                              this,
                              L"LR",
                              *(double *)v35,
                              *(struct Windows::Data::Json::IJsonObject **)&v35[8]);
                      if ( v21 >= 0 )
                      {
                        *(double *)&v36[4] = (double)(unsigned __int64)(a14 - a7);
                        *(_DWORD *)v36 = v42[0];
                        v21 = CJsonSerializer::_CreateAndSetNumberValue(
                                this,
                                L"WR",
                                *(double *)v36,
                                *(struct Windows::Data::Json::IJsonObject **)&v36[8]);
                        if ( v21 >= 0 )
                        {
                          *(double *)&v37[4] = (double)(unsigned __int64)(a15 - a7);
                          *(_DWORD *)v37 = v42[0];
                          v21 = CJsonSerializer::_CreateAndSetNumberValue(
                                  this,
                                  L"WS",
                                  *(double *)v37,
                                  *(struct Windows::Data::Json::IJsonObject **)&v37[8]);
                          if ( v21 >= 0 )
                          {
                            *(double *)&v38[4] = (double)(unsigned __int64)(a16 - a7);
                            *(_DWORD *)v38 = v42[0];
                            v21 = CJsonSerializer::_CreateAndSetNumberValue(
                                    this,
                                    L"IL",
                                    *(double *)v38,
                                    *(struct Windows::Data::Json::IJsonObject **)&v38[8]);
                            if ( v21 >= 0 )
                            {
                              *(double *)&v39[4] = (double)(unsigned __int64)(a19 - a7);
                              *(_DWORD *)v39 = v42[0];
                              v21 = CJsonSerializer::_CreateAndSetNumberValue(
                                      this,
                                      L"XR",
                                      *(double *)v39,
                                      *(struct Windows::Data::Json::IJsonObject **)&v39[8]);
                              if ( v21 >= 0 )
                              {
                                *(double *)&v40[4] = (double)(unsigned __int64)(a18 - a7);
                                *(_DWORD *)v40 = v42[0];
                                v21 = CJsonSerializer::_CreateAndSetNumberValue(
                                        this,
                                        L"PL",
                                        *(double *)v40,
                                        *(struct Windows::Data::Json::IJsonObject **)&v40[8]);
                                if ( v21 >= 0 )
                                {
                                  *(double *)&v41[4] = (double)(unsigned __int64)(a17 - a7);
                                  *(_DWORD *)v41 = v42[0];
                                  v21 = CJsonSerializer::_CreateAndSetNumberValue(
                                          this,
                                          L"CC",
                                          *(double *)v41,
                                          *(struct Windows::Data::Json::IJsonObject **)&v41[8]);
                                  if ( v21 >= 0 )
                                  {
                                    v21 = CJsonSerializer::_CreateAndSetArrayValue(
                                            v26,
                                            L"pp",
                                            (struct Windows::Data::Json::IJsonArray *)v42[0],
                                            (struct Windows::Data::Json::IJsonObject *)v42[1]);
                                    if ( v21 >= 0 )
                                    {
                                      v28 = (const unsigned __int16 **)v42[2];
                                      v21 = CJsonSerializer::_StringifyObject(
                                              v27,
                                              (struct Windows::Data::Json::IJsonObject *)v42[1],
                                              (unsigned __int16 **)v42[2]);
                                      if ( v21 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                                        McTemplateU0z_EventWriteTransfer(
                                          (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
                                          (const EVENT_DESCRIPTOR *)&ConnectedSearch_LogPerfJSONPayload,
                                          *v28);
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v42);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v42[1]);
  return v21;
}
