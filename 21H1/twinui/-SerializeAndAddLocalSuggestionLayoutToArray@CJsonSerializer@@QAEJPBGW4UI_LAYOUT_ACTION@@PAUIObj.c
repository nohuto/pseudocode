/*
 * XREFs of ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@0PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209DC8
 * Callers:
 *     ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@@@Z @ 0x1020F529 (-EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QAEJPBG00W4UI_LAYOUT_ACTION@@PAUIObjectArray@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209AE3 (-GetEmptyJsonArray@CJsonSerializer@@QAEJPAPAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z @ 0x1020C3D2 (-_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z.c)
 *     ?_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject@345@@Z @ 0x1020C8D4 (-_CreateAndSetArrayValue@CJsonSerializer@@AAEJPBGPAUIJsonArray@Json@Data@Windows@@PAUIJsonObject.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AAEJPBGW4UI_LAYOUT_ACTION@@PAPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CB70 (-_CreateBaseMergeUpdate@CJsonSerializer@@AAEJPBGW4UI_LAYOUT_ACTION@@PAPAUIJsonObject@Json@Data@W.c)
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020CEBC (-_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJson.c)
 */

int __thiscall CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
        CJsonSerializer *this,
        int a2,
        int a3,
        int a4,
        unsigned __int16 *a5,
        struct Windows::Data::Json::IJsonArray *a6)
{
  int EmptyJsonArray; // esi
  CJsonSerializer *v8; // ecx
  unsigned int v9; // edi
  CJsonSerializer *v10; // ecx
  struct Windows::Data::Json::IJsonArray *v12; // [esp+18h] [ebp-10h] BYREF
  struct Windows::Data::Json::IJsonObject *v13; // [esp+1Ch] [ebp-Ch] BYREF
  struct ISuggestionLayoutItem *v14; // [esp+20h] [ebp-8h] BYREF
  unsigned int v15; // [esp+24h] [ebp-4h] BYREF

  v13 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  EmptyJsonArray = CJsonSerializer::_CreateBaseMergeUpdate(this, a2, 2, &v13);
  if ( EmptyJsonArray >= 0 )
  {
    v12 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
    EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray((int)this, &v12);
    if ( EmptyJsonArray >= 0 )
    {
      EmptyJsonArray = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)a4 + 12))(
                         *(_DWORD *)(*(_DWORD *)a4 + 12),
                         a4,
                         &v15);
      v9 = 0;
      if ( EmptyJsonArray >= 0 )
      {
        do
        {
          if ( v9 >= v15 )
            break;
          v14 = 0;
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
          EmptyJsonArray = (*(int (__thiscall **)(_DWORD, int, unsigned int, GUID *, struct ISuggestionLayoutItem **))(*(_DWORD *)a4 + 16))(
                             *(_DWORD *)(*(_DWORD *)a4 + 16),
                             a4,
                             v9,
                             &_GUID_f095bb3f_8acc_4200_9ae8_254f5475c877,
                             &v14);
          if ( EmptyJsonArray >= 0 )
            EmptyJsonArray = CJsonSerializer::_SerializeAndAddItemLayoutBoxToArray(this, a5, v14, v12);
          Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v14);
          ++v9;
        }
        while ( EmptyJsonArray >= 0 );
        if ( EmptyJsonArray >= 0 )
          EmptyJsonArray = CJsonSerializer::_CreateAndSetArrayValue(v8, L"L", v12, v13);
      }
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v12);
    if ( EmptyJsonArray >= 0 )
      EmptyJsonArray = CJsonSerializer::_AddObjectToArray(v10, v13, a6);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v13);
  return EmptyJsonArray;
}
