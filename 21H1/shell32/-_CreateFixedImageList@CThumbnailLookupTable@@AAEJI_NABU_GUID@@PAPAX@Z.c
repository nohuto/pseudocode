/*
 * XREFs of ?_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC915E
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QAEJHH@Z @ 0x69AC8C76 (-Resize@CThumbnailLookupTable@@QAEJHH@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC92D1 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QAEJI_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AAEJABU_GUID@@HH_N0PAPAX@Z @ 0x698CC899 (-_CreateImageList@CThumbnailLookupTable@@AAEJABU_GUID@@HH_N0PAPAX@Z.c)
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AAEJHPAUIImageList@@0ABU_GUID@@PAPAX@Z @ 0x698CDED0 (-_CreateAggregateImageList@CThumbnailLookupTable@@AAEJHPAUIImageList@@0ABU_GUID@@PAPAX@Z.c)
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AAEHH@Z @ 0x698CDF8F (-_GetThumbnailHeight@CThumbnailLookupTable@@AAEHH@Z.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AAEJABU_GUID@@H0PAPAX@Z @ 0x69AC9232 (-_CreateMinimalImageList@CThumbnailLookupTable@@AAEJABU_GUID@@H0PAPAX@Z.c)
 */

HRESULT __thiscall CThumbnailLookupTable::_CreateFixedImageList(
        CThumbnailLookupTable *this,
        unsigned int iImageList,
        bool a3,
        const struct _GUID *a4,
        void **a5)
{
  HRESULT AggregateImageList; // esi
  CThumbnailLookupTable *v7; // ecx
  int MinimalImageList; // eax
  unsigned int ThumbnailHeight; // eax
  _BYTE v11[4]; // [esp+14h] [ebp-20h] BYREF
  void *ppvObj; // [esp+18h] [ebp-1Ch] BYREF
  struct IImageList *v13; // [esp+1Ch] [ebp-18h] BYREF
  unsigned int v14[4]; // [esp+20h] [ebp-14h] BYREF
  int v15; // [esp+30h] [ebp-4h]

  ppvObj = 0;
  *a5 = 0;
  v15 = 0;
  AggregateImageList = SHGetImageList(iImageList, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
  if ( AggregateImageList >= 0 )
  {
    AggregateImageList = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, _BYTE *))(*(_DWORD *)ppvObj + 64))(
                           *(_DWORD *)(*(_DWORD *)ppvObj + 64),
                           ppvObj,
                           v14,
                           v11);
    if ( AggregateImageList >= 0 )
    {
      v13 = 0;
      LOBYTE(v15) = 1;
      if ( a3 )
      {
        MinimalImageList = CThumbnailLookupTable::_CreateMinimalImageList(
                             v7,
                             (const struct _GUID *)v7,
                             v14[0],
                             (const struct _GUID *)v7,
                             (void **)&v13);
      }
      else
      {
        ThumbnailHeight = CThumbnailLookupTable::_GetThumbnailHeight(this, v14[0]);
        MinimalImageList = CThumbnailLookupTable::_CreateImageList(
                             this,
                             (const struct _GUID *)((char *)this + 52),
                             v14[0],
                             ThumbnailHeight,
                             (bool)&v13,
                             &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                             (void **)&v13);
      }
      AggregateImageList = MinimalImageList;
      if ( MinimalImageList >= 0 )
        AggregateImageList = CThumbnailLookupTable::_CreateAggregateImageList(
                               this,
                               v14[0],
                               (struct IImageList *)ppvObj,
                               v13,
                               a4,
                               a5);
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&ppvObj);
  return AggregateImageList;
}
