/*
 * XREFs of ?_CreateAndAddRegionsValue@CJsonSerializer@@AAEJPAUIObjectArray@@PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020C7F6
 * Callers:
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020C580 (-_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Js.c)
 *     ?_SetViewport@CJsonSerializer@@AAEJPAUIViewportData@@PAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020D394 (-_SetViewport@CJsonSerializer@@AAEJPAUIViewportData@@PAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209AE3 (-GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020C580 (-_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Js.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject@345@@Z @ 0x1020C8D4 (-_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject.c)
 */

int __userpurge CJsonSerializer::_CreateAndAddRegionsValue@<eax>(
        CJsonSerializer *this@<ecx>,
        int a2@<ebx>,
        struct IObjectArray *a3,
        struct Windows::Data::Json::IJsonObject *a4)
{
  int EmptyJsonArray; // esi
  CJsonSerializer *v5; // ecx
  unsigned int v6; // edi
  unsigned int v7; // eax
  struct Windows::Data::Json::IJsonArray *v9; // [esp+18h] [ebp-10h] BYREF
  struct IConnectedSearchRegionInfo *v10; // [esp+1Ch] [ebp-Ch] BYREF
  unsigned int v11; // [esp+20h] [ebp-8h] BYREF
  CJsonSerializer *v12; // [esp+24h] [ebp-4h]

  v9 = 0;
  v12 = this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(a2, &v9);
  if ( EmptyJsonArray >= 0 )
  {
    EmptyJsonArray = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT *), struct IObjectArray *, unsigned int *))a3->lpVtbl->GetCount)(
                       a3->lpVtbl->GetCount,
                       a3,
                       &v11);
    v6 = 0;
    if ( EmptyJsonArray >= 0 )
    {
      while ( 1 )
      {
        v7 = v11;
        if ( v6 >= v11 )
          break;
        v10 = 0;
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
        EmptyJsonArray = ((int (__thiscall *)(HRESULT (__stdcall *)(IObjectArray *, UINT, const IID *const, void **), struct IObjectArray *, unsigned int, GUID *, struct IConnectedSearchRegionInfo **))a3->lpVtbl->GetAt)(
                           a3->lpVtbl->GetAt,
                           a3,
                           v6,
                           &_GUID_ce41758b_10c6_4880_8275_3ed1bd9d4cfb,
                           &v10);
        if ( EmptyJsonArray >= 0 )
          EmptyJsonArray = CJsonSerializer::_CreateAndAddRegionToArray(v12, v10, v9);
        Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v10);
        ++v6;
        if ( EmptyJsonArray < 0 )
        {
          v7 = v11;
          break;
        }
      }
      if ( EmptyJsonArray >= 0 && v7 )
        EmptyJsonArray = CJsonSerializer::_CreateAndSetArrayValue(v5, L"Regions", v9, a4);
    }
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v9);
  return EmptyJsonArray;
}
