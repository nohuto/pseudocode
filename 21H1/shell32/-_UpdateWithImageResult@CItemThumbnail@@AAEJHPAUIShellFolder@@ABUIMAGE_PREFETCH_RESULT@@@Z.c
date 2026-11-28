/*
 * XREFs of ?_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0C30C
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QAEJABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0B581 (-NotifyImagePrefetchComplete@CItemThumbnail@@QAEJABUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetThumbnailAdornerFromFactory@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NPAPAUIImageListImageDecorator@@@Z @ 0x698C57E2 (-GetThumbnailAdornerFromFactory@@YGJPAUIShellFolder@@PBU_ITEMID_CHILD@@_NPAPAUIImageListImageDec.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z @ 0x698CD2A1 (-GetThumbnailImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QAEJPAI@Z @ 0x698CD6FD (-GetGangedImageListCount@CThumbnailLookupTable@@QAEJPAI@Z.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QAEJH_NH@Z @ 0x698CD817 (-SetSystemIcon@CThumbnailLookupTable@@QAEJH_NH@Z.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QAEJHIW4IMAGELIST_TYPE@1@_NPAUIImageListImageDecorator@@@Z @ 0x698CDBB9 (-SetImageToDraw@CThumbnailLookupTable@@QAEJHIW4IMAGELIST_TYPE@1@_NPAUIImageListImageDecorator@@@.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QAEJH_NPAI@Z @ 0x69AC89E6 (-GetTargetImageList@CThumbnailLookupTable@@QAEJH_NPAI@Z.c)
 *     ?InsertBitmapIntoImageList@@YGJPAUISharedBitmap@@PAUIImageListImageDecorator@@PAUIImageList2@@HW4IBIIL_FLAGS@@@Z @ 0x69AC8A42 (-InsertBitmapIntoImageList@@YGJPAUISharedBitmap@@PAUIImageListImageDecorator@@PAUIImageList2@@HW.c)
 */

int __thiscall CItemThumbnail::_UpdateWithImageResult(
        CThumbnailLookupTable **this,
        int a2,
        struct IShellFolder *a3,
        const struct IMAGE_PREFETCH_RESULT *a4)
{
  unsigned int v4; // ebx
  int v5; // edi
  bool v6; // cl
  int GangedImageListCount; // esi
  const struct IMAGE_PREFETCH_RESULT *v8; // edi
  int *v9; // eax
  int i; // ecx
  PVOID ItemPtr; // ecx
  struct IAggregateImageList *v12; // edx
  int v13; // eax
  const ITEMIDLIST *v14; // eax
  int v15; // ecx
  void *v16; // eax
  void *v17; // esi
  bool v19; // [esp+0h] [ebp-5Ch]
  struct IImageListImageDecorator **v20; // [esp+4h] [ebp-58h]
  int v21; // [esp+10h] [ebp-4Ch]
  void *v22; // [esp+14h] [ebp-48h] BYREF
  int v23; // [esp+18h] [ebp-44h] BYREF
  unsigned int v24; // [esp+1Ch] [ebp-40h] BYREF
  IShellFolder *v25; // [esp+20h] [ebp-3Ch]
  int v26; // [esp+24h] [ebp-38h]
  unsigned int v27; // [esp+28h] [ebp-34h] BYREF
  int v28; // [esp+2Ch] [ebp-30h]
  const struct IMAGE_PREFETCH_RESULT *v29; // [esp+30h] [ebp-2Ch]
  int v30; // [esp+34h] [ebp-28h]
  void *v31; // [esp+38h] [ebp-24h]
  CThumbnailLookupTable **v32; // [esp+3Ch] [ebp-20h]
  struct IAggregateImageList *v33; // [esp+40h] [ebp-1Ch]
  void *v34; // [esp+44h] [ebp-18h] BYREF
  void *v35[4]; // [esp+48h] [ebp-14h] BYREF
  int v36; // [esp+58h] [ebp-4h]

  v32 = this;
  v4 = 0;
  v25 = a3;
  v29 = a4;
  v31 = 0;
  if ( a2 )
    v5 = *((_DWORD *)a4 + 2);
  else
    v5 = *((_DWORD *)a4 + 3);
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v24);
  if ( GangedImageListCount >= 0 )
  {
    GangedImageListCount = CThumbnailLookupTable::GetTargetImageList(v32[2], v5, v6, &v27);
    if ( GangedImageListCount >= 0 )
    {
      v8 = v29;
      v9 = (int *)**((_DWORD **)v29 + 11);
      if ( v9 )
        v30 = *v9;
      else
        v30 = 0;
      v34 = 0;
      v36 = 0;
      GangedImageListCount = CThumbnailLookupTable::GetThumbnailImageList(
                               v32[2],
                               v27,
                               &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                               &v34);
      for ( i = 0; ; i = v26 + 1 )
      {
        v26 = i;
        if ( GangedImageListCount < 0 || i >= v30 )
        {
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v34);
          return GangedImageListCount;
        }
        v35[0] = 0;
        LOBYTE(v36) = 1;
        ItemPtr = g_pfn_DSA_GetItemPtr(**((HDSA **)v8 + 11), i);
        v12 = *(struct IAggregateImageList **)ItemPtr;
        v21 = *((_DWORD *)ItemPtr + 4);
        v33 = *(struct IAggregateImageList **)ItemPtr;
        if ( v21 == 1 )
        {
          if ( a2 )
            v13 = *((_DWORD *)ItemPtr + 7);
          else
            v13 = *((_DWORD *)ItemPtr + 8);
          v28 = v13;
          if ( !v13 )
            goto LABEL_27;
          v14 = (const ITEMIDLIST *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)ItemPtr + 1) + 12))(
                                      *(_DWORD *)(**((_DWORD **)ItemPtr + 1) + 12),
                                      *((_DWORD *)ItemPtr + 1));
          GetThumbnailAdornerFromFactory(v14, v25, 0, (struct IShellItem2 *)v35, v19, v20);
          v16 = v34;
          v31 = v34;
          if ( v24 == 1 )
          {
            v17 = v35[0];
            v22 = v35[0];
            if ( v35[0] )
            {
              (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v35[0] + 4))(
                *(_DWORD *)(*(_DWORD *)v35[0] + 4),
                v35[0]);
              v8 = v29;
              v16 = v31;
            }
            LOBYTE(v36) = 2;
            v4 |= 1u;
          }
          else
          {
            v23 = 0;
            v4 |= 2u;
            v36 = 3;
            v17 = 0;
          }
          v31 = (void *)v4;
          GangedImageListCount = InsertBitmapIntoImageList(v28, (int)v17, v16, (unsigned int)v33, v15);
          if ( (v4 & 2) != 0 )
          {
            v4 &= ~2u;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v23);
          }
          v36 = 1;
          if ( (v4 & 1) != 0 )
          {
            v4 &= ~1u;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v22);
          }
        }
        else
        {
          GangedImageListCount = CThumbnailLookupTable::SetSystemIcon(
                                   v32[2],
                                   v12,
                                   *((_BYTE *)ItemPtr + 20),
                                   *((struct IAggregateImageList **)ItemPtr + 6));
        }
        v12 = v33;
LABEL_27:
        if ( GangedImageListCount >= 0 )
          GangedImageListCount = CThumbnailLookupTable::SetImageToDraw(
                                   (int)v32[2],
                                   v12,
                                   v27,
                                   v21,
                                   0,
                                   (struct IGangImageList *)v35[0]);
        LOBYTE(v36) = 0;
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v35);
      }
    }
  }
  return GangedImageListCount;
}
