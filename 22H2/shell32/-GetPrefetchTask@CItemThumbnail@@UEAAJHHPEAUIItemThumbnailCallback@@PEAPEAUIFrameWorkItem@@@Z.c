/*
 * XREFs of ?GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z @ 0x18030C830
 * Callers:
 *     ?_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z @ 0x18030E63C (-_SyncPrefetch@CItemThumbnail@@AEAAJHH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BA7CC (-GetGangedImageList@CThumbnailLookupTable@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z @ 0x18030B9C0 (-CreateInstance@CImagePrefetchWorkItem@@SAJAEBUIMAGE_PREFETCH_PARAMS@@PEAPEAUIFrameWorkItem@@@Z.c)
 *     ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x18030E608 (-_Resize@CItemThumbnail@@AEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CItemThumbnail::GetPrefetchTask(
        CItemThumbnail *this,
        int a2,
        int a3,
        struct IItemThumbnailCallback *a4,
        struct IFrameWorkItem **a5)
{
  int GangedImageList; // edi
  int v10; // edx
  int v12; // [rsp+30h] [rbp-61h] BYREF
  unsigned __int64 v13; // [rsp+34h] [rbp-5Dh]
  int v14; // [rsp+3Ch] [rbp-55h]
  __int64 v15; // [rsp+40h] [rbp-51h]
  __int64 v16; // [rsp+48h] [rbp-49h]
  __int128 v17; // [rsp+50h] [rbp-41h]
  void *v18; // [rsp+60h] [rbp-31h]
  int v19; // [rsp+68h] [rbp-29h]
  __int64 v20; // [rsp+70h] [rbp-21h]
  __int64 v21; // [rsp+78h] [rbp-19h]
  char *v22; // [rsp+80h] [rbp-11h]
  CItemThumbnail *v23; // [rsp+88h] [rbp-9h]
  struct IItemThumbnailCallback *v24; // [rsp+90h] [rbp-1h]
  void *v25; // [rsp+A0h] [rbp+Fh] BYREF

  *a5 = 0LL;
  GangedImageList = -2147467259;
  if ( a2 <= 0 || a3 <= 0 )
  {
    return (unsigned int)-2147024809;
  }
  else if ( *((_QWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 12) > 2u || a2 == a3 && *((_DWORD *)this + 13) == a3 )
      goto LABEL_10;
    v10 = a3;
    if ( *((_DWORD *)this + 13) != a2 )
      v10 = a2;
    GangedImageList = CItemThumbnail::_Resize(this, v10);
    if ( GangedImageList >= 0 )
    {
LABEL_10:
      v25 = 0LL;
      GangedImageList = CThumbnailLookupTable::GetGangedImageList(
                          *((CThumbnailLookupTable **)this + 2),
                          &GUID_2bd256c5_2866_4536_9850_d4d07e244fe8,
                          &v25);
      if ( GangedImageList >= 0 )
      {
        v12 = ++*((_DWORD *)this + 9);
        v13 = __PAIR64__(a3, a2);
        v14 = *((_DWORD *)this + 14);
        v15 = *((_QWORD *)this + 5);
        v16 = *((_QWORD *)this + 11);
        v17 = *((_OWORD *)this + 6);
        v18 = v25;
        v19 = *((_DWORD *)this + 12);
        v20 = *((_QWORD *)this + 2);
        v21 = *((_QWORD *)this + 8);
        v22 = (char *)this + 80;
        v23 = this;
        v24 = a4;
        GangedImageList = CImagePrefetchWorkItem::CreateInstance((const struct IMAGE_PREFETCH_PARAMS *)&v12, a5);
      }
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v25);
    }
  }
  return (unsigned int)GangedImageList;
}
