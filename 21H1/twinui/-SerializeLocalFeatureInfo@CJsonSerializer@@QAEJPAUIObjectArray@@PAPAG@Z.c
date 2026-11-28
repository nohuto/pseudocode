/*
 * XREFs of ?SerializeLocalFeatureInfo@CJsonSerializer@@QAEJPAUIObjectArray@@PAPAG@Z @ 0x1020AC56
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
 *     ?GetGroupNameFromLocalType@LoggerHelpers@@YGJW4UI_LOCAL_RESULT_TYPE@@PAPAG@Z @ 0x1020DEF2 (-GetGroupNameFromLocalType@LoggerHelpers@@YGJW4UI_LOCAL_RESULT_TYPE@@PAPAG@Z.c)
 *     ?GetDataSourceIdFromLocalType@@YGIW4UI_LOCAL_RESULT_TYPE@@@Z @ 0x103DE54B (-GetDataSourceIdFromLocalType@@YGIW4UI_LOCAL_RESULT_TYPE@@@Z.c)
 */

int __thiscall CJsonSerializer::SerializeLocalFeatureInfo(
        CJsonSerializer *this,
        struct IObjectArray *a2,
        unsigned __int16 **a3)
{
  int EmptyJsonArray; // esi
  int v5; // esi
  CJsonSerializer *v6; // ecx
  unsigned int v7; // ebx
  struct Windows::Data::Json::IJsonArray *v8; // esi
  CJsonSerializer *v9; // ecx
  CJsonSerializer *v10; // ecx
  CJsonSerializer *v11; // ecx
  _BYTE v13[12]; // [esp+24h] [ebp-74h]
  struct Windows::Data::Json::IJsonObject *v14; // [esp+40h] [ebp-58h] BYREF
  struct Windows::Data::Json::IJsonObject *v15; // [esp+44h] [ebp-54h] BYREF
  struct Windows::Data::Json::IJsonArray *v16[2]; // [esp+48h] [ebp-50h] BYREF
  struct Windows::Data::Json::IJsonArray *v17; // [esp+50h] [ebp-48h] BYREF
  int v18; // [esp+54h] [ebp-44h] BYREF
  unsigned __int16 *v19; // [esp+58h] [ebp-40h] BYREF
  int v20; // [esp+5Ch] [ebp-3Ch]
  int v21; // [esp+60h] [ebp-38h]
  unsigned int v22; // [esp+64h] [ebp-34h] BYREF
  struct IObjectArray *v23; // [esp+68h] [ebp-30h]
  unsigned __int16 **v24; // [esp+6Ch] [ebp-2Ch]
  double DataSourceIdFromLocalType; // [esp+70h] [ebp-28h]
  HSTRING_HEADER hstringHeader; // [esp+7Ch] [ebp-1Ch] BYREF
  int v27; // [esp+90h] [ebp-8h]

  v17 = 0;
  *a3 = 0;
  v23 = a2;
  v24 = a3;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray((int)a2, &v17);
  if ( EmptyJsonArray >= 0 )
  {
    v15 = 0;
    v27 = 0;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Data.Json.JsonObject",
      0x1Du,
      0x1Cu);
    v5 = v27;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
    EmptyJsonArray = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&v15, v5, (int)a2);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"D.LocalContents", v15);
      if ( EmptyJsonArray >= 0 )
      {
        EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"AppNS", L"Charm.Local", v15);
        if ( EmptyJsonArray >= 0 )
        {
          v16[1] = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16[1]);
          EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray((int)a2, &v16[1]);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))a2->lpVtbl->GetCount)(
                               a2->lpVtbl->GetCount,
                               a2,
                               &v22);
            v7 = 0;
            if ( EmptyJsonArray >= 0 )
            {
              do
              {
                if ( v7 >= v22 )
                  break;
                v16[0] = 0;
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v16);
                EmptyJsonArray = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, unsigned int, GUID *, struct Windows::Data::Json::IJsonArray **))v23->lpVtbl->GetAt)(
                                   v23->lpVtbl->GetAt,
                                   v23,
                                   v7,
                                   &_GUID_d7861d14_42f7_41f5_8068_bc5d23fc6415,
                                   v16);
                if ( EmptyJsonArray >= 0 )
                {
                  EmptyJsonArray = (*(int (__thiscall **)(_DWORD, struct Windows::Data::Json::IJsonArray *, int *))(*(_DWORD *)v16[0] + 12))(
                                     *(_DWORD *)(*(_DWORD *)v16[0] + 12),
                                     v16[0],
                                     &v18);
                  if ( EmptyJsonArray >= 0 )
                  {
                    v14 = 0;
                    v8 = v16[0];
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
                    EmptyJsonArray = (*(int (__thiscall **)(_DWORD, struct Windows::Data::Json::IJsonArray *, struct Windows::Data::Json::IJsonObject **))(*(_DWORD *)v8 + 16))(
                                       *(_DWORD *)(*(_DWORD *)v8 + 16),
                                       v8,
                                       &v14);
                    if ( EmptyJsonArray >= 0 )
                    {
                      EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"T", L"D.Item", v14);
                      if ( EmptyJsonArray >= 0 )
                      {
                        DataSourceIdFromLocalType = (double)(unsigned int)GetDataSourceIdFromLocalType(v18);
                        *(double *)&v13[4] = DataSourceIdFromLocalType;
                        *(_DWORD *)v13 = v14;
                        EmptyJsonArray = CJsonSerializer::_CreateAndSetNumberValue(
                                           this,
                                           L"K",
                                           *(double *)v13,
                                           (struct Windows::Data::Json::IJsonObject *)HIDWORD(DataSourceIdFromLocalType));
                        if ( EmptyJsonArray >= 0 )
                        {
                          v19 = 0;
                          v20 = 0;
                          v21 = 0;
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
                          v20 = -1;
                          v21 = -1;
                          EmptyJsonArray = LoggerHelpers::GetGroupNameFromLocalType(v18, &v19);
                          if ( EmptyJsonArray >= 0 )
                          {
                            EmptyJsonArray = CJsonSerializer::_CreateAndSetStringValue(this, L"N", v19, v14);
                            if ( EmptyJsonArray >= 0 )
                              EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v9, v14, v16[1]);
                          }
                          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v19);
                        }
                      }
                    }
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
                  }
                }
                Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)v16);
                ++v7;
              }
              while ( EmptyJsonArray >= 0 );
              if ( EmptyJsonArray >= 0 )
                EmptyJsonArray = CJsonSerializer::_CreateAndSetArrayValue(v6, L"DS", v16[1], v15);
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v16[1]);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v10, v15, v17);
            if ( EmptyJsonArray >= 0 )
              EmptyJsonArray = CJsonSerializer::StringifyJsonArray(v11, v17, v24);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v15);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v17);
  return EmptyJsonArray;
}
