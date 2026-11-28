/*
 * XREFs of ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209B7A
 * Callers:
 *     ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F270 (-EnqueueGroupLayoutEvent@CUploadQueueManager@@QAEJPBG0W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z @ 0x100B0FA1 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AAEXPBGII@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUIJsonObject@Json@Data@1@@Z @ 0x102099F9 (--$ActivateInstance@UIJsonObject@Json@Data@Windows@@@Foundation@Windows@@YGJPAUHSTRING__@@PAPAUI.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209AE3 (-GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z @ 0x1020C3D2 (-_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject@345@@Z @ 0x1020C8D4 (-_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AAEJPBGW4UI_LAYOUT_ACTION@@PAPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CB70 (-_CreateBaseMergeUpdate@CJsonSerializer@@AAEJPBGW4UI_LAYOUT_ACTION@@PAPAUIJsonObject@Json@Data@W.c)
 *     ?_SetBasicEventValues@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D2CB (-_SetBasicEventValues@CJsonSerializer@@AAEJPBG0PAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?GetTelemetryIdFromLocalType@@YGJW4UI_LOCAL_RESULT_TYPE@@_NPAPAG@Z @ 0x103DE58C (-GetTelemetryIdFromLocalType@@YGJW4UI_LOCAL_RESULT_TYPE@@_NPAPAG@Z.c)
 */

int __thiscall CJsonSerializer::SerializeAndAddGroupLayoutToArray(
        CJsonSerializer *this,
        int a2,
        int a3,
        int a4,
        struct Windows::Data::Json::IJsonArray *a5)
{
  struct Windows::Data::Json::IJsonArray *v6; // edi
  int EmptyJsonArray; // esi
  CJsonSerializer *v8; // ecx
  unsigned int v9; // edi
  unsigned int v10; // eax
  int v11; // esi
  const unsigned __int16 *v12; // ecx
  CJsonSerializer *v13; // ecx
  CJsonSerializer *v14; // ecx
  int v17; // [esp+10h] [ebp-48h] BYREF
  int v18; // [esp+14h] [ebp-44h] BYREF
  wchar_t *Str; // [esp+18h] [ebp-40h] BYREF
  int v20; // [esp+1Ch] [ebp-3Ch]
  int v21; // [esp+20h] [ebp-38h]
  unsigned int v22; // [esp+24h] [ebp-34h] BYREF
  struct Windows::Data::Json::IJsonArray *v23; // [esp+28h] [ebp-30h]
  struct Windows::Data::Json::IJsonObject *v24; // [esp+2Ch] [ebp-2Ch] BYREF
  struct Windows::Data::Json::IJsonArray *v25; // [esp+30h] [ebp-28h] BYREF
  int v26; // [esp+34h] [ebp-24h] BYREF
  struct Windows::Data::Json::IJsonObject *v27; // [esp+38h] [ebp-20h] BYREF
  HSTRING_HEADER hstringHeader; // [esp+3Ch] [ebp-1Ch] BYREF
  int v29; // [esp+50h] [ebp-8h]

  v24 = 0;
  v6 = a5;
  v23 = a5;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
  EmptyJsonArray = CJsonSerializer::_CreateBaseMergeUpdate(this, L"Charm,102.1", 2, &v24);
  if ( EmptyJsonArray >= 0 )
  {
    v25 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
    EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(a4, &v25);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a4 + 12))(
                         *(_DWORD *)(*(_DWORD *)a4 + 12),
                         a4,
                         &v22);
      v9 = 0;
      if ( EmptyJsonArray >= 0 )
      {
        while ( 1 )
        {
          v10 = v22;
          if ( v9 >= v22 )
            break;
          v26 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
          EmptyJsonArray = (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, int *))(*(_DWORD *)a4 + 16))(
                             *(_DWORD *)(*(_DWORD *)a4 + 16),
                             a4,
                             v9,
                             &_GUID_d7861d14_42f7_41f5_8068_bc5d23fc6415,
                             &v26);
          if ( EmptyJsonArray >= 0 )
          {
            EmptyJsonArray = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v26 + 20))(
                               *(_DWORD *)(*(_DWORD *)v26 + 20),
                               v26,
                               &v18);
            if ( EmptyJsonArray >= 0 )
            {
              if ( v18 )
              {
                EmptyJsonArray = (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v26 + 12))(
                                   *(_DWORD *)(*(_DWORD *)v26 + 12),
                                   v26,
                                   &v17);
                if ( EmptyJsonArray >= 0 )
                {
                  Str = 0;
                  v20 = 0;
                  v21 = 0;
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&Str);
                  v20 = -1;
                  v21 = -1;
                  EmptyJsonArray = GetTelemetryIdFromLocalType(v17, &Str);
                  if ( EmptyJsonArray >= 0 )
                  {
                    v27 = 0;
                    v29 = 0;
                    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                      &hstringHeader,
                      L"Windows.Data.Json.JsonObject",
                      0x1Du,
                      0x1Cu);
                    v11 = v29;
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
                    EmptyJsonArray = Windows::Foundation::ActivateInstance<Windows::Data::Json::IJsonObject>(
                                       &v27,
                                       v11,
                                       a4);
                    if ( EmptyJsonArray >= 0 )
                    {
                      EmptyJsonArray = CJsonSerializer::_SetBasicEventValues(this, v12, Str, v27);
                      if ( EmptyJsonArray >= 0 )
                        EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v13, v27, v25);
                    }
                    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v27);
                  }
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&Str);
                }
              }
            }
          }
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v26);
          ++v9;
          if ( EmptyJsonArray < 0 )
          {
            v10 = v22;
            break;
          }
        }
        if ( EmptyJsonArray >= 0 && v10 )
          EmptyJsonArray = CJsonSerializer::_CreateAndSetArrayValue(v8, L"L", v25, v24);
      }
      v6 = v23;
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v25);
    if ( EmptyJsonArray >= 0 )
      EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v14, v24, v6);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v24);
  return EmptyJsonArray;
}
