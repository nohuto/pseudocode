/*
 * XREFs of ?GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z @ 0x698CD40F
 * Callers:
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z @ 0x698CD2A1 (-GetThumbnailImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QAEJHIW4IMAGELIST_TYPE@1@_NPAUIImageListImageDecorator@@@Z @ 0x698CDBB9 (-SetImageToDraw@CThumbnailLookupTable@@QAEJHIW4IMAGELIST_TYPE@1@_NPAUIImageListImageDecorator@@@.c)
 *     ?GetIconImageList@CThumbnailLookupTable@@QAEJIABU_GUID@@PAPAX@Z @ 0x69AC883A (-GetIconImageList@CThumbnailLookupTable@@QAEJIABU_GUID@@PAPAX@Z.c)
 *     ?_GetChildILIconSize@CImagePrefetchWorkItem@@AAEJIPAH@Z @ 0x69B0B824 (-_GetChildILIconSize@CImagePrefetchWorkItem@@AAEJIPAH@Z.c)
 *     ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AAEJIPAUtagRECT@@@Z @ 0x69B0B943 (-_GetMaxImageDimensions@CImagePrefetchWorkItem@@AAEJIPAUtagRECT@@@Z.c)
 *     ?_PrefetchIcon@CImagePrefetchWorkItem@@AAEJPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z @ 0x69B0BFEB (-_PrefetchIcon@CImagePrefetchWorkItem@@AAEJPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z.c)
 *     ?_PrefetchThumbnail@CImagePrefetchWorkItem@@AAEJHHPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z @ 0x69B0C17D (-_PrefetchThumbnail@CImagePrefetchWorkItem@@AAEJHHPAUITEM_IMAGE_RESULT@@PAUIShellFolder2@@I@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __userpurge GetAggregateChildImageList@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        struct IGangImageList *a3,
        unsigned int a4,
        _DWORD *a5,
        const struct _GUID *a6,
        void **a7)
{
  int v7; // esi
  void *v9[5]; // [esp+10h] [ebp-14h] BYREF

  v9[0] = 0;
  *a5 = 0;
  v9[4] = 0;
  v7 = (*(int (__thiscall **)(_DWORD, int, int, GUID *, void **))(*(_DWORD *)a2 + 16))(
         *(_DWORD *)(*(_DWORD *)a2 + 16),
         a2,
         a1,
         &_GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
         v9);
  if ( v7 >= 0 )
    v7 = (*(int (__thiscall **)(_DWORD, void *, struct IGangImageList *, unsigned int, _DWORD *))(*(_DWORD *)v9[0] + 16))(
           *(_DWORD *)(*(_DWORD *)v9[0] + 16),
           v9[0],
           a3,
           a4,
           a5);
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return v7;
}
