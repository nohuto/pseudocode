/*
 * XREFs of ?SerializeLocalWeightInfo@CJsonSerializer@@QAEJPAUIObjectArray@@NPAPAG@Z @ 0x1020AF44
 * Callers:
 *     _lambda_20ede56c8ca434fd883d08d51ce4d8f5_::operator() @ 0x101F5636 (_lambda_20ede56c8ca434fd883d08d51ce4d8f5_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209AE3 (-GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?StringifyJsonArray@CJsonSerializer@@QAEJPAUIJsonArray@Json@Data@Windows@@PAPAG@Z @ 0x1020C30F (-StringifyJsonArray@CJsonSerializer@@QAEJPAUIJsonArray@Json@Data@Windows@@PAPAG@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z @ 0x1020C3D2 (-_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject@345@@Z @ 0x1020C8D4 (-_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject.c)
 *     ?_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C960 (-_CreateAndSetNumberValue@CJsonSerializer@@AAEJPBGNPAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

// local variable allocation has failed, the output may be wrong!
int __thiscall CJsonSerializer::SerializeLocalWeightInfo(
        CJsonSerializer *this,
        struct IObjectArray *a2,
        double a3,
        unsigned __int16 **a4)
{
  int EmptyJsonArray; // esi
  int v6; // esi
  CJsonSerializer *v7; // ecx
  unsigned int v8; // edi
  int v9; // esi
  int v10; // esi
  CJsonSerializer *v11; // ecx
  CJsonSerializer *v12; // ecx
  _BYTE v14[12]; // [esp+10h] [ebp-4Ch]
  struct Windows::Data::Json::IJsonObject *v15; // [esp+28h] [ebp-34h] BYREF
  int v16; // [esp+2Ch] [ebp-30h] BYREF
  struct Windows::Data::Json::IJsonArray *v17; // [esp+30h] [ebp-2Ch] BYREF
  struct Windows::Data::Json::IJsonArray *v18; // [esp+34h] [ebp-28h] BYREF
  unsigned int v19; // [esp+38h] [ebp-24h] BYREF
  unsigned __int16 **v20; // [esp+3Ch] [ebp-20h]
  HSTRING_HEADER hstringHeader; // [esp+40h] [ebp-1Ch] BYREF
  int v22; // [esp+54h] [ebp-8h]

  v17 = 0;
  *(_DWORD *)LODWORD(a3) = 0;
  v20 = (unsigned __int16 **)LODWORD(a3);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray((int)a2, &v17);
  if ( EmptyJsonArray >= 0 )
  {
    v15 = 0;
    v22 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    v6 = v22;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
    EmptyJsonArray = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&v15, v6, (int)a2);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"D.LocalContents", v15);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"Service", L"Bing", v15);
        if ( EmptyJsonArray >= 0 )
        {
          EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"Scenario", L"LocalContentRanking", v15);
          if ( EmptyJsonArray >= 0 )
          {
            *(double *)&v14[4] = *(double *)((char *)&a3 + 4);
            *(_DWORD *)v14 = v15;
            EmptyJsonArray = CJsonSerializer::_CreateAndSetNumberValue(
                               this,
                               L"SizeThreshold",
                               *(double *)v14,
                               (struct Windows::Data::Json::IJsonObject *)a4);
            if ( EmptyJsonArray >= 0 )
            {
              EmptyJsonArray = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(
                                 a2->lpVtbl->GetCount,
                                 a2,
                                 &v19);
              v8 = 0;
              if ( EmptyJsonArray >= 0 )
              {
                do
                {
                  if ( v8 >= v19 )
                    break;
                  v16 = 0;
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
                  EmptyJsonArray = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, unsigned int, GUID *, int *))a2->lpVtbl->GetAt)(
                                     a2->lpVtbl->GetAt,
                                     a2,
                                     v8,
                                     &_GUID_bfd28008_b2a5_48bb_b0dc_a54de4d003e0,
                                     &v16);
                  if ( EmptyJsonArray >= 0 )
                  {
                    v9 = v16;
                    memset(&hstringHeader, 0, 12);
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&hstringHeader);
                    *(_QWORD *)&hstringHeader.Reserved.Reserved2[4] = -1LL;
                    EmptyJsonArray = (*(int (__thiscall **)(_DWORD, int, HSTRING_HEADER *))(*(_DWORD *)v9 + 12))(
                                       *(_DWORD *)(*(_DWORD *)v9 + 12),
                                       v9,
                                       &hstringHeader);
                    if ( EmptyJsonArray >= 0 )
                    {
                      v18 = 0;
                      v10 = v16;
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
                      EmptyJsonArray = (*(int (__thiscall **)(_DWORD, int, struct Windows::Data::Json::IJsonArray **))(*(_DWORD *)v10 + 16))(
                                         *(_DWORD *)(*(_DWORD *)v10 + 16),
                                         v10,
                                         &v18);
                      if ( EmptyJsonArray >= 0 )
                        EmptyJsonArray = CJsonSerializer::_CreateAndSetArrayValue(
                                           v11,
                                           (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
                                           v18,
                                           v15);
                      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v18);
                    }
                    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&hstringHeader);
                  }
                  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v16);
                  ++v8;
                }
                while ( EmptyJsonArray >= 0 );
                if ( EmptyJsonArray >= 0 )
                {
                  EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v7, v15, v17);
                  if ( EmptyJsonArray >= 0 )
                    EmptyJsonArray = CJsonSerializer::StringifyJsonArray(v12, v17, v20);
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  return EmptyJsonArray;
}
