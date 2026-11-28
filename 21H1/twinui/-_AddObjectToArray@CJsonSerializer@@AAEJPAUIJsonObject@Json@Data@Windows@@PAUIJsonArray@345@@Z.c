/*
 * XREFs of ?_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z @ 0x1020C3D2
 * Callers:
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209B7A (-SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@.c)
 *     ?SerializeAndAddLayoutUpdateToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209D80 (-SerializeAndAddLayoutUpdateToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIJsonArray@Js.c)
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObjectArray@@0PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209DC8 (-SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIObj.c)
 *     ?SerializeAndAddParsingErrorToArray@CJsonSerializer@@QAEJJIIPBG0PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209EE3 (-SerializeAndAddParsingErrorToArray@CJsonSerializer@@QAEJJIIPBG0PAUIJsonArray@Json@Data@Windows@.c)
 *     ?SerializeLocalFeatureInfo@CJsonSerializer@@QAEJPAUIObjectArray@@PAPAG@Z @ 0x1020AC56 (-SerializeLocalFeatureInfo@CJsonSerializer@@QAEJPAUIObjectArray@@PAPAG@Z.c)
 *     ?SerializeLocalWeightInfo@CJsonSerializer@@QAEJPAUIObjectArray@@NPAPAG@Z @ 0x1020AF44 (-SerializeLocalWeightInfo@CJsonSerializer@@QAEJPAUIObjectArray@@NPAPAG@Z.c)
 *     ?_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020C580 (-_CreateAndAddRegionToArray@CJsonSerializer@@AAEJPAUIConnectedSearchRegionInfo@@PAUIJsonArray@Js.c)
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020CEBC (-_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJson.c)
 *     ?_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AAEJPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020CFC3 (-_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AAEJPAUISuggestionLayoutItem@@PAUIJs.c)
 *     ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020D0AF (-_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AAEJPBGPAUISuggestionLayoutItem@@PAUIJson.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CJsonSerializer::_AddObjectToArray(
        CJsonSerializer *this,
        struct Windows::Data::Json::IJsonObject *a2,
        struct Windows::Data::Json::IJsonArray *a3)
{
  int v3; // esi
  int v5; // [esp+4h] [ebp-8h] BYREF
  int v6; // [esp+8h] [ebp-4h] BYREF

  v5 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  v3 = (**(int (__thiscall ***)(_DWORD, struct Windows::Data::Json::IJsonObject *, GUID *, int *))a2)(
         **(_DWORD **)a2,
         a2,
         &_GUID_a3219ecb_f0b3_4dcd_beee_19d48cd3ed1e,
         &v5);
  if ( v3 >= 0 )
  {
    v6 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
    v3 = (**(int (__thiscall ***)(_DWORD, struct Windows::Data::Json::IJsonArray *, GUID *, int *))a3)(
           **(_DWORD **)a3,
           a3,
           &_GUID_d44662bc_dce3_59a8_9272_4b210f33908b,
           &v6);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, int, int))(*(_DWORD *)v6 + 52))(*(_DWORD *)(*(_DWORD *)v6 + 52), v6, v5);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v6);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(&v5);
  return v3;
}
