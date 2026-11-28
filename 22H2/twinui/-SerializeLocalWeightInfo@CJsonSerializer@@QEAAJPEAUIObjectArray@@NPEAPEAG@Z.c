/*
 * XREFs of ?SerializeLocalWeightInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@NPEAPEAG@Z @ 0x1801BDAD4
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x1801A210C (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18002B1AC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B1F0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B8540 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BC34C (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801BC4E0 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z @ 0x1801BEEC8 (-StringifyJsonArray@CJsonSerializer@@QEAAJPEAUIJsonArray@Json@Data@Windows@@PEAPEAG@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x1801BEFD4 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x1801BF598 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801BF644 (-_CreateAndSetNumberValue@CJsonSerializer@@AEAAJPEBGNPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801BF6F8 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeLocalWeightInfo(
        CJsonSerializer *this,
        struct IObjectArray *a2,
        double a3,
        unsigned __int16 **a4)
{
  CJsonSerializer *v7; // rcx
  int EmptyJsonArray; // ebx
  unsigned int v9; // edi
  CJsonSerializer *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rbx
  CJsonSerializer *v13; // rcx
  CJsonSerializer *v14; // rcx
  struct Windows::Data::Json::IJsonObject *v16; // [rsp+38h] [rbp-29h] BYREF
  __int64 v17; // [rsp+40h] [rbp-21h] BYREF
  struct Windows::Data::Json::IJsonArray *v18; // [rsp+48h] [rbp-19h] BYREF
  struct Windows::Data::Json::IJsonObject *v19; // [rsp+50h] [rbp-11h] BYREF
  unsigned int v20; // [rsp+58h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+60h] [rbp-1h] BYREF
  __int64 v22; // [rsp+78h] [rbp+17h]

  *a4 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v7, &v18);
  if ( EmptyJsonArray >= 0 )
  {
    v16 = 0LL;
    v22 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    EmptyJsonArray = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                       v22,
                       (__int64 *)&v16);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"D.LocalContents", v16);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"Service", L"Bing", v16);
        if ( EmptyJsonArray >= 0 )
        {
          EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"Scenario", L"LocalContentRanking", v16);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CJsonSerializer::_CreateAndSetNumberValue(this, L"SizeThreshold", a3, v16);
            if ( EmptyJsonArray >= 0 )
            {
              v9 = 0;
              EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(
                                 a2,
                                 &v20);
              if ( EmptyJsonArray >= 0 )
              {
                do
                {
                  if ( v9 >= v20 )
                    break;
                  v17 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
                  EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
                                     a2,
                                     v9,
                                     &GUID_bfd28008_b2a5_48bb_b0dc_a54de4d003e0,
                                     &v17);
                  if ( EmptyJsonArray >= 0 )
                  {
                    memset(&hstringHeader, 0, sizeof(hstringHeader));
                    v11 = v17;
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                    *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                    *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                    EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v11 + 24LL))(
                                       v11,
                                       &hstringHeader);
                    if ( EmptyJsonArray >= 0 )
                    {
                      v19 = 0LL;
                      v12 = v17;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                      EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Json::IJsonObject **))(*(_QWORD *)v12 + 32LL))(
                                         v12,
                                         &v19);
                      if ( EmptyJsonArray >= 0 )
                        EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(
                                           v13,
                                           (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
                                           v19,
                                           v16);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                  }
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
                  ++v9;
                }
                while ( EmptyJsonArray >= 0 );
                if ( EmptyJsonArray >= 0 )
                {
                  EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v10, v16, v18);
                  if ( EmptyJsonArray >= 0 )
                    EmptyJsonArray = CJsonSerializer::StringifyJsonArray(v14, v18, a4);
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return (unsigned int)EmptyJsonArray;
}
