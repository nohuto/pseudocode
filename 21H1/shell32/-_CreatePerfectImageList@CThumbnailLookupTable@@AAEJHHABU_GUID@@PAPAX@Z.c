/*
 * XREFs of ?_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z @ 0x698CCCBF
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z @ 0x698CDFA8 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QAEJIIHHW4TLT_CONFIGFLAGS@@PAPAU_IMAGELIST@@@Z.c)
 *     ?Resize@CThumbnailLookupTable@@QAEJHH@Z @ 0x69AC8C76 (-Resize@CThumbnailLookupTable@@QAEJHH@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC92D1 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QAEJI_NABU_GUID@@PAPAX@Z.c)
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AAEJPAUIImageList@@HHPAPAU2@PA_N@Z @ 0x69AC940F (-_SnapOriginalImageList@CThumbnailLookupTable@@AAEJPAUIImageList@@HHPAPAU2@PA_N@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z @ 0x698CC12F (-CreatePerfectIconList@@YGJHHHHABU_GUID@@PAPAX@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AAEJABU_GUID@@HH_N0PAPAX@Z @ 0x698CC899 (-_CreateImageList@CThumbnailLookupTable@@AAEJABU_GUID@@HH_N0PAPAX@Z.c)
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AAEJHPAUIImageList@@0ABU_GUID@@PAPAX@Z @ 0x698CDED0 (-_CreateAggregateImageList@CThumbnailLookupTable@@AAEJHPAUIImageList@@0ABU_GUID@@PAPAX@Z.c)
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AAEHH@Z @ 0x698CDF8F (-_GetThumbnailHeight@CThumbnailLookupTable@@AAEHH@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__thiscall CThumbnailLookupTable::_CreatePerfectImageList(
        CThumbnailLookupTable *this,
        int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  unsigned int *v6; // edx
  unsigned int v7; // edx
  void *ImageList; // edi
  int ThumbnailHeight; // eax
  const struct _GUID *v11; // [esp+0h] [ebp-30h]
  void **v12; // [esp+4h] [ebp-2Ch]
  struct IImageList *v13; // [esp+18h] [ebp-18h] BYREF
  struct IImageList *v14[4]; // [esp+1Ch] [ebp-14h] BYREF
  int v15; // [esp+2Ch] [ebp-4h]

  v13 = 0;
  *a5 = 0;
  v15 = 0;
  v6 = *(unsigned int **)(*((_DWORD *)this + 3) + 8);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  ImageList = CreatePerfectIconList(
                v7,
                a3,
                *((_DWORD *)this + 10),
                *((_DWORD *)this + 11),
                (int)&_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                &v13,
                v11,
                v12);
  if ( (int)ImageList >= 0 )
  {
    v14[0] = 0;
    LOBYTE(v15) = 1;
    ThumbnailHeight = CThumbnailLookupTable::_GetThumbnailHeight(this, a2);
    ImageList = (void *)CThumbnailLookupTable::_CreateImageList(
                          this,
                          (const struct _GUID *)((char *)this + 52),
                          a2,
                          ThumbnailHeight,
                          (bool)v14,
                          &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                          (void **)v14);
    if ( (int)ImageList >= 0 )
      ImageList = (void *)CThumbnailLookupTable::_CreateAggregateImageList(this, a2, v13, v14[0], a4, a5);
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v14);
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
  return ImageList;
}
