/*
 * XREFs of ?GetImageListSize@CThumbnailLookupTable@@QBEJIPAI@Z @ 0x69AC888A
 * Callers:
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AAEJHHHPBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x69B0B75F (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AAEJHHHPBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z @ 0x698CD2A1 (-GetThumbnailImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CThumbnailLookupTable::GetImageListSize(CThumbnailLookupTable *this, unsigned int a2, unsigned int *a3)
{
  int ThumbnailImageList; // edi
  unsigned int v5; // eax
  unsigned int v7; // [esp+14h] [ebp-1Ch] BYREF
  signed int v8; // [esp+18h] [ebp-18h] BYREF
  void *v9[5]; // [esp+1Ch] [ebp-14h] BYREF

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  v9[0] = 0;
  v9[4] = 0;
  ThumbnailImageList = CThumbnailLookupTable::GetThumbnailImageList(
                         this,
                         a2,
                         &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                         v9);
  if ( ThumbnailImageList >= 0 )
  {
    ThumbnailImageList = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, signed int *))(*(_DWORD *)v9[0] + 64))(
                           *(_DWORD *)(*(_DWORD *)v9[0] + 64),
                           v9[0],
                           &v7,
                           &v8);
    if ( ThumbnailImageList >= 0 )
    {
      v5 = v7;
      if ( (int)v7 <= v8 )
        v5 = v8;
      *a3 = v5;
    }
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v9);
  return ThumbnailImageList;
}
