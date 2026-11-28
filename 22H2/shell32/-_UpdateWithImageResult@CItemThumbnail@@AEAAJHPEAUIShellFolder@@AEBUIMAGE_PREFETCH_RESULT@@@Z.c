/*
 * XREFs of ?_UpdateWithImageResult@CItemThumbnail@@AEAAJHPEAUIShellFolder@@AEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x18030E6D0
 * Callers:
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x18030CC5C (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800038A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180006380 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z @ 0x18000A2C4 (-GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListIma.c)
 *     DSA_GetItemPtr @ 0x1800ACA10 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z @ 0x1802BA838 (-GetGangedImageListCount@CThumbnailLookupTable@@QEAAJPEAI@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z @ 0x1802BAB3C (-GetTargetImageList@CThumbnailLookupTable@@QEAAJH_NPEAI@Z.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802BABA8 (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@@HW4IBIIL_FLAGS@@@Z @ 0x1802BAE00 (-InsertBitmapIntoImageList@@YAJPEAUISharedBitmap@@PEAUIImageListImageDecorator@@PEAUIImageList2@.c)
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x1802BB78C (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x1802BB8B8 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CItemThumbnail::_UpdateWithImageResult(
        CThumbnailLookupTable **this,
        int a2,
        struct IShellFolder *a3,
        const struct IMAGE_PREFETCH_RESULT *a4)
{
  int v5; // r12d
  int v7; // edi
  int v8; // esi
  int GangedImageListCount; // ebx
  __int64 v10; // r8
  int **v11; // rax
  int v12; // r13d
  int i; // esi
  PVOID ItemPtr; // rax
  unsigned int v15; // edx
  unsigned int v16; // ecx
  __int64 v17; // r12
  const ITEMIDLIST *v18; // rax
  void *v19; // rax
  struct IImageListImageDecorator *v20; // rbx
  unsigned int v22; // [rsp+30h] [rbp-50h]
  unsigned int v23; // [rsp+34h] [rbp-4Ch]
  unsigned int v25; // [rsp+3Ch] [rbp-44h] BYREF
  void *v26; // [rsp+40h] [rbp-40h]
  unsigned int v27; // [rsp+48h] [rbp-38h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-30h]
  __int64 v29; // [rsp+58h] [rbp-28h] BYREF
  struct IImageListImageDecorator *v30; // [rsp+60h] [rbp-20h] BYREF
  struct IImageListImageDecorator *v31; // [rsp+68h] [rbp-18h] BYREF
  void *v32; // [rsp+70h] [rbp-10h] BYREF

  psfParent = a3;
  v5 = a2;
  v7 = 0;
  LODWORD(v26) = 0;
  if ( a2 )
    v8 = *((_DWORD *)a4 + 2);
  else
    v8 = *((_DWORD *)a4 + 3);
  GangedImageListCount = CThumbnailLookupTable::GetGangedImageListCount(this[2], &v27);
  if ( GangedImageListCount >= 0 )
  {
    GangedImageListCount = CThumbnailLookupTable::GetTargetImageList(this[2], v8, v10, &v25);
    if ( GangedImageListCount >= 0 )
    {
      v11 = (int **)*((_QWORD *)a4 + 6);
      if ( *v11 )
        v12 = **v11;
      else
        v12 = 0;
      v32 = 0LL;
      GangedImageListCount = CThumbnailLookupTable::GetThumbnailImageList(
                               this[2],
                               v25,
                               &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                               &v32);
      for ( i = 0; GangedImageListCount >= 0; ++i )
      {
        if ( i >= v12 )
          break;
        v31 = 0LL;
        ItemPtr = g_pfn_DSA_GetItemPtr(**((HDSA **)a4 + 6), i);
        v15 = *((_DWORD *)ItemPtr + 8);
        v23 = v15;
        v16 = *(_DWORD *)ItemPtr;
        v22 = *(_DWORD *)ItemPtr;
        if ( v15 == 1 )
        {
          if ( v5 )
            v17 = *((_QWORD *)ItemPtr + 6);
          else
            v17 = *((_QWORD *)ItemPtr + 7);
          if ( v17 )
          {
            v18 = (const ITEMIDLIST *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)ItemPtr + 1) + 24LL))(*((_QWORD *)ItemPtr + 1));
            GetThumbnailAdornerFromFactory(psfParent, v18, 0, &v31);
            v19 = v32;
            v26 = v32;
            if ( v27 == 1 )
            {
              v20 = v31;
              v30 = v31;
              if ( v31 )
              {
                (*(void (__fastcall **)(struct IImageListImageDecorator *))(*(_QWORD *)v31 + 8LL))(v31);
                v19 = v26;
              }
              v7 |= 1u;
            }
            else
            {
              v29 = 0LL;
              v7 |= 2u;
              v20 = 0LL;
            }
            LODWORD(v26) = v7;
            GangedImageListCount = InsertBitmapIntoImageList(v17, (__int64)v20, (__int64)v19, v22);
            if ( (v7 & 2) != 0 )
            {
              v7 &= ~2u;
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v29);
            }
            if ( (v7 & 1) != 0 )
            {
              v7 &= ~1u;
              ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v30);
            }
            v15 = 1;
            v16 = v22;
          }
          v5 = a2;
        }
        else
        {
          GangedImageListCount = CThumbnailLookupTable::SetSystemIcon(
                                   this[2],
                                   v16,
                                   *((_BYTE *)ItemPtr + 36),
                                   *((_DWORD *)ItemPtr + 10));
          v16 = v22;
          v15 = v23;
        }
        if ( GangedImageListCount >= 0 )
          GangedImageListCount = CThumbnailLookupTable::SetImageToDraw(
                                   (__int64)this[2],
                                   v16,
                                   v25,
                                   v15,
                                   0,
                                   (void (__fastcall ***)(_QWORD, GUID *, __int64))v31);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v31);
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v32);
    }
  }
  return (unsigned int)GangedImageListCount;
}
