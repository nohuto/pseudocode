/*
 * XREFs of ?SerializeLocalFeatureInfo@CJsonSerializer@@QEAAJPEAUIObjectArray@@PEAPEAG@Z @ 0x1801BD7D4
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
 *     ?GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z @ 0x1801C11BC (-GetGroupNameFromLocalType@LoggerHelpers@@YAJW4UI_LOCAL_RESULT_TYPE@@PEAPEAG@Z.c)
 *     ?GetDataSourceIdFromLocalType@@YAIW4UI_LOCAL_RESULT_TYPE@@@Z @ 0x18040E118 (-GetDataSourceIdFromLocalType@@YAIW4UI_LOCAL_RESULT_TYPE@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::SerializeLocalFeatureInfo(
        CJsonSerializer *this,
        struct IObjectArray *a2,
        unsigned __int16 **a3)
{
  CJsonSerializer *v6; // rcx
  int EmptyJsonArray; // ebx
  CJsonSerializer *v8; // rcx
  unsigned int v9; // edi
  CJsonSerializer *v10; // rcx
  __int64 v11; // rbx
  double DataSourceIdFromLocalType; // xmm2_8
  CJsonSerializer *v13; // rcx
  CJsonSerializer *v14; // rcx
  CJsonSerializer *v15; // rcx
  struct Windows::Data::Json::IJsonObject *v17; // [rsp+30h] [rbp-29h] BYREF
  struct Windows::Data::Json::IJsonObject *v18; // [rsp+38h] [rbp-21h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-19h] BYREF
  __int64 v20; // [rsp+48h] [rbp-11h] BYREF
  struct Windows::Data::Json::IJsonArray *v21; // [rsp+50h] [rbp-9h] BYREF
  struct Windows::Data::Json::IJsonArray *v22; // [rsp+58h] [rbp-1h] BYREF
  unsigned int v23; // [rsp+60h] [rbp+7h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v25; // [rsp+80h] [rbp+27h]

  *a3 = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v6, &v22);
  if ( EmptyJsonArray >= 0 )
  {
    v18 = 0LL;
    v25 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    EmptyJsonArray = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                       v25,
                       (__int64 *)&v18);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"D.LocalContents", v18);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"AppNS", L"Charm.Local", v18);
        if ( EmptyJsonArray >= 0 )
        {
          v21 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v8, &v21);
          if ( EmptyJsonArray >= 0 )
          {
            v9 = 0;
            EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(
                               a2,
                               &v23);
            if ( EmptyJsonArray >= 0 )
            {
              do
              {
                if ( v9 >= v23 )
                  break;
                v20 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                EmptyJsonArray = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))a2->lpVtbl->GetAt)(
                                   a2,
                                   v9,
                                   &GUID_d7861d14_42f7_41f5_8068_bc5d23fc6415,
                                   &v20);
                if ( EmptyJsonArray >= 0 )
                {
                  EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v20 + 24LL))(
                                     v20,
                                     &v19);
                  if ( EmptyJsonArray >= 0 )
                  {
                    v17 = 0LL;
                    v11 = v20;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
                    EmptyJsonArray = (*(__int64 (__fastcall **)(__int64, struct Windows::Data::Json::IJsonObject **))(*(_QWORD *)v11 + 32LL))(
                                       v11,
                                       &v17);
                    if ( EmptyJsonArray >= 0 )
                    {
                      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"D.Item", v17);
                      if ( EmptyJsonArray >= 0 )
                      {
                        DataSourceIdFromLocalType = (double)(int)GetDataSourceIdFromLocalType(v19);
                        EmptyJsonArray = CJsonSerializer::_CreateAndSetNumberValue(
                                           this,
                                           L"K",
                                           DataSourceIdFromLocalType,
                                           v17);
                        if ( EmptyJsonArray >= 0 )
                        {
                          memset(&hstringHeader, 0, sizeof(hstringHeader));
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                          *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
                          *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
                          EmptyJsonArray = LoggerHelpers::GetGroupNameFromLocalType(v19, &hstringHeader);
                          if ( EmptyJsonArray >= 0 )
                          {
                            EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(
                                               this,
                                               L"N",
                                               (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
                                               v17);
                            if ( EmptyJsonArray >= 0 )
                              EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v13, v17, v21);
                          }
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
                        }
                      }
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                ++v9;
              }
              while ( EmptyJsonArray >= 0 );
              if ( EmptyJsonArray >= 0 )
                EmptyJsonArray = CJsonSerializer::_CreateAndSetObjectValue(v10, L"DS", v21, v18);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v14, v18, v22);
            if ( EmptyJsonArray >= 0 )
              EmptyJsonArray = CJsonSerializer::StringifyJsonArray(v15, v22, a3);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)EmptyJsonArray;
}
