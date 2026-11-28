/*
 * XREFs of ?_ReplaceAggregated@CThumbnailLookupTable@@ABEJIHIH@Z @ 0x698CD237
 * Callers:
 *     ?SetSystemIcon@CThumbnailLookupTable@@QAEJH_NH@Z @ 0x698CD817 (-SetSystemIcon@CThumbnailLookupTable@@QAEJH_NH@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QAEJHIW4IMAGELIST_TYPE@1@_NPAUIImageListImageDecorator@@@Z @ 0x698CDBB9 (-SetImageToDraw@CThumbnailLookupTable@@QAEJHIW4IMAGELIST_TYPE@1@_NPAUIImageListImageDecorator@@@.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z @ 0x698CD73C (-GetAggregatedImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z.c)
 *     ?ReplaceAggregatedAndResizeIfRequired@@YGJPAUIAggregateImageList@@_NHIH@Z @ 0x698CD7D8 (-ReplaceAggregatedAndResizeIfRequired@@YGJPAUIAggregateImageList@@_NHIH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CThumbnailLookupTable::_ReplaceAggregated(
        CThumbnailLookupTable *this,
        unsigned int a2,
        struct IAggregateImageList *a3,
        bool a4,
        int a5)
{
  int AggregatedImageList; // esi
  unsigned int v7; // [esp+0h] [ebp-24h]
  int v8; // [esp+4h] [ebp-20h]
  void *v9[5]; // [esp+10h] [ebp-14h] BYREF

  v9[0] = 0;
  v9[4] = 0;
  AggregatedImageList = CThumbnailLookupTable::GetAggregatedImageList(
                          this,
                          a2,
                          &_GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                          v9);
  if ( AggregatedImageList >= 0 )
    AggregatedImageList = ReplaceAggregatedAndResizeIfRequired(a3, a4, a5, v7, v8);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return AggregatedImageList;
}
