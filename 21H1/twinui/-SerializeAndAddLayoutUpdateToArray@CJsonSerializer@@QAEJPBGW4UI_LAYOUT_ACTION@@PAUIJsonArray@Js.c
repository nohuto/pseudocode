/*
 * XREFs of ?SerializeAndAddLayoutUpdateToArray@CJsonSerializer@@QAEJPBGW4UI_LAYOUT_ACTION@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x10209D80
 * Callers:
 *     ?_AddLayoutEventToEntry@CUploadQueueManager@@AAEJPAULAYOUT_QUEUE_ENTRY@@PBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x1020F889 (-_AddLayoutEventToEntry@CUploadQueueManager@@AAEJPAULAYOUT_QUEUE_ENTRY@@PBGW4UI_LAYOUT_ACTION@@_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z @ 0x1020C3D2 (-_AddObjectToArray@CJsonSerializer@@AAEJPAUIJsonObject@Json@Data@Windows@@PAUIJsonArray@345@@Z.c)
 *     ?_CreateBaseMergeUpdate@CJsonSerializer@@AAEJPBGW4UI_LAYOUT_ACTION@@PAPAUIJsonObject@Json@Data@Windows@@@Z @ 0x1020CB70 (-_CreateBaseMergeUpdate@CJsonSerializer@@AAEJPBGW4UI_LAYOUT_ACTION@@PAPAUIJsonObject@Json@Data@W.c)
 */

int __thiscall CJsonSerializer::SerializeAndAddLayoutUpdateToArray(
        void *this,
        int a2,
        int a3,
        struct Windows::Data::Json::IJsonArray *a4)
{
  CJsonSerializer *v5; // ecx
  int v6; // esi
  struct Windows::Data::Json::IJsonObject *v8; // [esp+4h] [ebp-4h] BYREF

  v8 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  v6 = CJsonSerializer::_CreateBaseMergeUpdate(this, a2, a3, &v8);
  if ( v6 >= 0 )
    v6 = CJsonSerializer::_AddObjectToArray(v5, v8, a4);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v8);
  return v6;
}
