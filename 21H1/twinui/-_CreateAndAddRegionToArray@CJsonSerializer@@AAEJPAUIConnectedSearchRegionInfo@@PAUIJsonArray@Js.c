/*
 * XREFs of ?_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020C580
 * Callers:
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AAEJPAUIObjectArray@@PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C7F6 (-_CreateAndAddRegionsValue@CJsonSerializer@@AAEJPAUIObjectArray@@PAUIJsonObject@Json@Data@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ @ 0x100A4130 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z @ 0x1020C3D2 (-_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z.c)
 *     ?_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C45F (-_CreateAndAddFirstLastVisibleDataToObject@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@P.c)
 *     ?_CreateAndAddRegionsValue@CJsonSerializer@@AAEJPAUIObjectArray@@PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C7F6 (-_CreateAndAddRegionsValue@CJsonSerializer@@AAEJPAUIObjectArray@@PAUIJsonObject@Json@Data@Window.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CA00 (-_CreateAndSetStringValue@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_OrderedPairToString@CJsonSerializer@@AAEJJJPAPAG@Z @ 0x1020CDB9 (-_OrderedPairToString@CJsonSerializer@@AAEJJJPAPAG@Z.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2FB (-_SetTelemetryId@CJsonSerializer@@AAEJPBGPAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

int __thiscall CJsonSerializer::_CreateAndAddRegionToArray(
        CJsonSerializer *this,
        struct IConnectedSearchRegionInfo *a2,
        struct Windows::Data::Json::IJsonArray *a3)
{
  int v3; // esi
  int LastVisibleDataToObject; // edi
  int v5; // eax
  CJsonSerializer *v6; // ecx
  CJsonSerializer *v7; // ecx
  CJsonSerializer *v8; // esi
  int v9; // eax
  CJsonSerializer *v10; // ecx
  int v12[2]; // [esp+10h] [ebp-60h] BYREF
  int v13[2]; // [esp+18h] [ebp-58h] BYREF
  struct Windows::Data::Json::IJsonArray *v14; // [esp+20h] [ebp-50h]
  unsigned __int16 *v15; // [esp+24h] [ebp-4Ch] BYREF
  int v16; // [esp+28h] [ebp-48h]
  int v17; // [esp+2Ch] [ebp-44h]
  unsigned __int16 *v18; // [esp+30h] [ebp-40h] BYREF
  int v19; // [esp+34h] [ebp-3Ch]
  int v20; // [esp+38h] [ebp-38h]
  unsigned __int16 *v21; // [esp+3Ch] [ebp-34h] BYREF
  int v22; // [esp+40h] [ebp-30h]
  int v23; // [esp+44h] [ebp-2Ch]
  struct IObjectArray *v24; // [esp+48h] [ebp-28h] BYREF
  CJsonSerializer *v25; // [esp+4Ch] [ebp-24h]
  struct Windows::Data::Json::IJsonObject *v26; // [esp+50h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+54h] [ebp-1Ch] BYREF
  int v28; // [esp+68h] [ebp-8h]

  v26 = 0;
  v28 = 0;
  v25 = this;
  v14 = a3;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  v3 = v28;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
  LastVisibleDataToObject = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(&v26, v3, (int)a2);
  if ( LastVisibleDataToObject >= 0 )
  {
    *(_QWORD *)&hstringHeader.Reserved.Reserved2[12] = 0LL;
    v28 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&hstringHeader.Reserved.Reserved2[12]);
    v5 = *(_DWORD *)a2;
    *(_DWORD *)&hstringHeader.Reserved.Reserved2[16] = -1;
    v28 = -1;
    LastVisibleDataToObject = (*(int (__thiscall **)(_DWORD, struct IConnectedSearchRegionInfo *, char *))(v5 + 12))(
                                *(_DWORD *)(v5 + 12),
                                a2,
                                &hstringHeader.Reserved.Reserved2[12]);
    if ( LastVisibleDataToObject >= 0 )
    {
      LastVisibleDataToObject = CJsonSerializer::_SetTelemetryId(
                                  v25,
                                  *(wchar_t **)&hstringHeader.Reserved.Reserved2[12],
                                  v26);
      if ( LastVisibleDataToObject >= 0 )
      {
        LastVisibleDataToObject = (*(int (__thiscall **)(_DWORD, struct IConnectedSearchRegionInfo *, int *))(*(_DWORD *)a2 + 24))(
                                    *(_DWORD *)(*(_DWORD *)a2 + 24),
                                    a2,
                                    v13);
        if ( LastVisibleDataToObject >= 0 )
        {
          v15 = 0;
          v16 = 0;
          v17 = 0;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
          v16 = -1;
          v17 = -1;
          LastVisibleDataToObject = CJsonSerializer::_OrderedPairToString(v6, v13[0], v13[1], &v15);
          if ( LastVisibleDataToObject >= 0 )
          {
            LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(v25, L"Offset", v15, v26);
            if ( LastVisibleDataToObject >= 0 )
            {
              LastVisibleDataToObject = (*(int (__thiscall **)(_DWORD, struct IConnectedSearchRegionInfo *, int *))(*(_DWORD *)a2 + 20))(
                                          *(_DWORD *)(*(_DWORD *)a2 + 20),
                                          a2,
                                          v12);
              if ( LastVisibleDataToObject >= 0 )
              {
                v18 = 0;
                v19 = 0;
                v20 = 0;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
                v19 = -1;
                v20 = -1;
                LastVisibleDataToObject = CJsonSerializer::_OrderedPairToString(v7, v12[0], v12[1], &v18);
                if ( LastVisibleDataToObject >= 0 )
                {
                  v8 = v25;
                  LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(v25, L"Size", v18, v26);
                  if ( LastVisibleDataToObject >= 0 )
                  {
                    LastVisibleDataToObject = CJsonSerializer::_CreateAndAddFirstLastVisibleDataToObject(v8, a2, v26);
                    if ( LastVisibleDataToObject >= 0 )
                    {
                      v21 = 0;
                      v22 = 0;
                      v23 = 0;
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
                      v9 = *(_DWORD *)a2;
                      v22 = -1;
                      v23 = -1;
                      if ( (*(int (__thiscall **)(_DWORD, struct IConnectedSearchRegionInfo *, unsigned __int16 **))(v9 + 16))(
                             *(_DWORD *)(v9 + 16),
                             a2,
                             &v21) >= 0
                        && v21 )
                      {
                        LastVisibleDataToObject = CJsonSerializer::_CreateAndSetStringValue(v25, L"Data", v21, v26);
                      }
                      v24 = 0;
                      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v24);
                      if ( (*(int (__thiscall **)(_DWORD, struct IConnectedSearchRegionInfo *, struct IObjectArray **))(*(_DWORD *)a2 + 28))(
                             *(_DWORD *)(*(_DWORD *)a2 + 28),
                             a2,
                             &v24) >= 0 )
                        LastVisibleDataToObject = CJsonSerializer::_CreateAndAddRegionsValue(v25, v24, v26);
                      if ( LastVisibleDataToObject >= 0 )
                        LastVisibleDataToObject = CJsonSerializer::_AddObjectToArray(v10, v26, v14);
                      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v24);
                      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v21);
                    }
                  }
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v18);
              }
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v15);
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&hstringHeader.Reserved.Reserved2[12]);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v26);
  return LastVisibleDataToObject;
}
