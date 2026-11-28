/*
 * XREFs of ?_CreateAggregateImageList@CThumbnailLookupTable@@AAEJHPAUIImageList@@0ABU_GUID@@PAPAX@Z @ 0x698CDED0
 * Callers:
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z @ 0x698CCCBF (-_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC915E (-_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AAEJABU_GUID@@HH_N0PAPAX@Z @ 0x698CC899 (-_CreateImageList@CThumbnailLookupTable@@AAEJABU_GUID@@HH_N0PAPAX@Z.c)
 *     ?_ResetAggregateImageList@CThumbnailLookupTable@@AAEJPAUIAggregateImageList@@H@Z @ 0x698CCD6E (-_ResetAggregateImageList@CThumbnailLookupTable@@AAEJPAUIAggregateImageList@@H@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CThumbnailLookupTable::_CreateAggregateImageList(
        CThumbnailLookupTable *this,
        int a2,
        struct IImageList *a3,
        struct IImageList *a4,
        const struct _GUID *a5,
        void **a6)
{
  signed int v7; // edi
  int ImageList; // esi
  int *v9; // esi
  int v10; // esi
  CThumbnailLookupTable *v12; // ecx
  struct IAggregateImageList *v13; // [esp+1Ch] [ebp-1Ch] BYREF
  struct IImageList *v14; // [esp+20h] [ebp-18h] BYREF
  struct IImageList *v15; // [esp+24h] [ebp-14h]
  int v16; // [esp+34h] [ebp-4h]

  v7 = 0;
  v15 = a3;
  v13 = 0;
  *a6 = 0;
  v16 = 0;
  ImageList = CThumbnailLookupTable::_CreateImageList(
                this,
                &CLSID_AggregateImageList,
                a2,
                a2,
                (bool)this,
                &_GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                (void **)&v13);
  if ( ImageList >= 0 )
  {
    v14 = v15;
    v15 = a4;
    ImageList = (*(int (__thiscall **)(_DWORD, struct IAggregateImageList *, int, struct IImageList **))(*(_DWORD *)v13 + 12))(
                  *(_DWORD *)(*(_DWORD *)v13 + 12),
                  v13,
                  2,
                  &v14);
    if ( ImageList >= 0 )
    {
      v9 = *(int **)(*((_DWORD *)this + 3) + 8);
      if ( v9 )
        v10 = *v9;
      else
        v10 = 0;
      if ( v10 > 0 )
      {
        do
        {
          if ( (*((_BYTE *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_DWORD *)this + 3) + 8), v7) + 4) & 2) == 0 )
            CThumbnailLookupTable::_ResetAggregateImageList(v12, v13, v7);
          ++v7;
        }
        while ( v7 < v10 );
      }
      ImageList = (**(int (__thiscall ***)(_DWORD, struct IAggregateImageList *, const struct _GUID *, void **))v13)(
                    **(_DWORD **)v13,
                    v13,
                    a5,
                    a6);
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
  return ImageList;
}
