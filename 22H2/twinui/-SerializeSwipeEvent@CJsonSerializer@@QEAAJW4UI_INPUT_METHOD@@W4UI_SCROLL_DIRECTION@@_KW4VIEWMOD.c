/*
 * XREFs of ?SerializeSwipeEvent@CJsonSerializer@@QEAAJW4UI_INPUT_METHOD@@W4UI_SCROLL_DIRECTION@@_KW4VIEWMODE@@PEAUIViewportData@@PEAPEAG@Z @ 0x1801BE80C
 * Callers:
 *     _lambda_6a75d6f1f945f9d67c9e6d04e34e0a29_::operator() @ 0x1801A2D18 (_lambda_6a75d6f1f945f9d67c9e6d04e34e0a29_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     McTemplateU0z_EventWriteTransfer @ 0x180164820 (McTemplateU0z_EventWriteTransfer.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BC34C (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801BF598 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801BF644 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801BF6F8 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z @ 0x1801BFAFC (-_InputMethodToString@CJsonSerializer@@AEAAQEBGW4UI_INPUT_METHOD@@@Z.c)
 *     ?_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801C02E4 (-_SetViewport@CJsonSerializer@@AEAAJPEAUIViewportData@@PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z @ 0x1801C03E0 (-_StringifyObject@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z @ 0x1801C04C4 (-_ViewmodeToString@CJsonSerializer@@AEAAQEBGW4VIEWMODE@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeSwipeEvent(
        CJsonSerializer *a1,
        unsigned int a2,
        int a3,
        __int64 a4,
        unsigned int a5,
        struct IViewportData *a6,
        unsigned __int16 **a7)
{
  int v10; // ebx
  const unsigned __int16 *v11; // r8
  double v12; // xmm2_8
  __int64 v13; // rcx
  const unsigned __int16 *v14; // rax
  __int64 v15; // rcx
  const unsigned __int16 *v16; // rax
  CJsonSerializer *v17; // rcx
  CJsonSerializer *v18; // rcx
  struct Windows::Data::Json::IJsonObject *v20; // [rsp+20h] [rbp-40h] BYREF
  struct Windows::Data::Json::IJsonObject *v21; // [rsp+28h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+30h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v24; // [rsp+50h] [rbp-10h]

  v22 = a2;
  *a7 = 0LL;
  v21 = 0LL;
  v24 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
          v24,
          (__int64 *)&v21);
  if ( v10 >= 0 )
  {
    v10 = CJsonSerializer::_CreateAndSetStringValue(a1, L"T", L"CI.Swipe", v21);
    if ( v10 >= 0 )
    {
      v20 = 0LL;
      v24 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Data.Json.JsonObject",
        0x1Du,
        0x1Cu);
      v10 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
              v24,
              (__int64 *)&v20);
      if ( v10 >= 0 )
      {
        v11 = L"Forward";
        if ( a3 == 1 )
          v11 = L"Backward";
        v10 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Direction", v11, v20);
        if ( v10 >= 0 )
        {
          if ( a4 < 0 )
            v12 = (double)(int)(a4 & 1 | ((unsigned __int64)a4 >> 1))
                + (double)(int)(a4 & 1 | ((unsigned __int64)a4 >> 1));
          else
            v12 = (double)(int)a4;
          v10 = CJsonSerializer::_CreateAndSetNumberValue(a1, L"TS", v12, v20);
          if ( v10 >= 0 )
          {
            v14 = (const unsigned __int16 *)CJsonSerializer::_ViewmodeToString(v13, a5);
            v10 = CJsonSerializer::_CreateAndSetStringValue(a1, L"ViewMode", v14, v20);
            if ( v10 >= 0 )
            {
              v16 = (const unsigned __int16 *)CJsonSerializer::_InputMethodToString(v15, v22);
              v10 = CJsonSerializer::_CreateAndSetStringValue(a1, L"Type", v16, v20);
              if ( v10 >= 0 )
              {
                v10 = CJsonSerializer::_SetViewport(a1, a6, v20);
                if ( v10 >= 0 )
                {
                  v10 = CJsonSerializer::_CreateAndSetObjectValue(v17, L"Properties", v20, v21);
                  if ( v10 >= 0 )
                  {
                    v10 = CJsonSerializer::_StringifyObject(v18, v21, a7);
                    if ( v10 >= 0 && (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                      McTemplateU0z_EventWriteTransfer(
                        &MICROSOFT_TWINUI_PUBLISHER_Context,
                        &ConnectedSearch_LogSwipeJSONPayload,
                        *a7);
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v10;
}
