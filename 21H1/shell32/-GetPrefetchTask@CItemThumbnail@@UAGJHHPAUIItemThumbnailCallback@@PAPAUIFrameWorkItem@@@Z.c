/*
 * XREFs of ?GetPrefetchTask@CItemThumbnail@@UAGJHHPAUIItemThumbnailCallback@@PAPAUIFrameWorkItem@@@Z @ 0x69B0B290
 * Callers:
 *     ?_SyncPrefetch@CItemThumbnail@@AAEJHH@Z @ 0x69B0C2A1 (-_SyncPrefetch@CItemThumbnail@@AAEJHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QAEJABU_GUID@@PAPAX@Z @ 0x69AC87E7 (-GetGangedImageList@CThumbnailLookupTable@@QAEJABU_GUID@@PAPAX@Z.c)
 *     ?CreateInstance@CImagePrefetchWorkItem@@SGJABUIMAGE_PREFETCH_PARAMS@@PAPAUIFrameWorkItem@@@Z @ 0x69B0A795 (-CreateInstance@CImagePrefetchWorkItem@@SGJABUIMAGE_PREFETCH_PARAMS@@PAPAUIFrameWorkItem@@@Z.c)
 *     ?_Resize@CItemThumbnail@@AAEJH@Z @ 0x69B0C279 (-_Resize@CItemThumbnail@@AAEJH@Z.c)
 */

int __stdcall CItemThumbnail::GetPrefetchTask(
        CItemThumbnail *this,
        int a2,
        int a3,
        struct IItemThumbnailCallback *a4,
        struct IFrameWorkItem **a5)
{
  int GangedImageList; // esi
  unsigned int v6; // eax
  _DWORD v8[21]; // [esp+14h] [ebp-70h] BYREF
  _DWORD *v9; // [esp+68h] [ebp-1Ch]
  struct IItemThumbnailCallback *v10; // [esp+6Ch] [ebp-18h]
  void *v11[5]; // [esp+70h] [ebp-14h] BYREF

  GangedImageList = -2147467259;
  v10 = a4;
  v9 = a5;
  *a5 = 0;
  if ( a2 <= 0 )
    return -2147024809;
  v6 = a3;
  if ( a3 <= 0 )
    return -2147024809;
  if ( *((_DWORD *)this + 12) )
  {
    if ( *((_DWORD *)this + 9) > 2u || a2 == a3 && *((_DWORD *)this + 10) == a3 )
      goto LABEL_10;
    if ( *((_DWORD *)this + 10) != a2 )
      v6 = a2;
    GangedImageList = CItemThumbnail::_Resize(this, v6);
    if ( GangedImageList >= 0 )
    {
LABEL_10:
      v11[0] = 0;
      v11[4] = 0;
      GangedImageList = CThumbnailLookupTable::GetGangedImageList(
                          *((CThumbnailLookupTable **)this + 2),
                          &_GUID_2bd256c5_2866_4536_9850_d4d07e244fe8,
                          v11);
      if ( GangedImageList >= 0 )
      {
        v8[0] = ++*((_DWORD *)this + 6);
        v8[2] = a3;
        v8[3] = *((_DWORD *)this + 11);
        v8[4] = *((_DWORD *)this + 7);
        v8[5] = *((_DWORD *)this + 8);
        v8[6] = *((_DWORD *)this + 15);
        v8[7] = *((_DWORD *)this + 16);
        v8[1] = a2;
        v8[8] = *((_DWORD *)this + 17);
        v8[9] = *((_DWORD *)this + 18);
        v8[10] = *((_DWORD *)this + 19);
        v8[11] = *((_DWORD *)this + 20);
        v8[12] = v11[0];
        v8[13] = *((_DWORD *)this + 9);
        v8[14] = *((_DWORD *)this + 2);
        v8[15] = *((_DWORD *)this + 12);
        v8[16] = (char *)this + 56;
        v8[17] = this;
        v8[18] = v10;
        GangedImageList = CImagePrefetchWorkItem::CreateInstance((const struct IMAGE_PREFETCH_PARAMS *)v8, v9);
      }
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v11);
    }
  }
  return GangedImageList;
}
