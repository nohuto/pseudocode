/*
 * XREFs of ?Resize@CThumbnailLookupTable@@QAEJHH@Z @ 0x69AC8C76
 * Callers:
 *     ?_Resize@CItemThumbnail@@AAEJH@Z @ 0x69B0C279 (-_Resize@CItemThumbnail@@AAEJH@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z @ 0x698CCCBF (-_CreatePerfectImageList@CThumbnailLookupTable@@AAEJHHABU_GUID@@PAPAX@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Release@CQueueItem@@UAGKXZ @ 0x69AC8C40 (-Release@CQueueItem@@UAGKXZ.c)
 *     ?_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AAEJPAUIImageList2@@@Z @ 0x69AC90B6 (-_CreateAndSetPerfectCallback@CThumbnailLookupTable@@AAEJPAUIImageList2@@@Z.c)
 *     ?_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC915E (-_CreateFixedImageList@CThumbnailLookupTable@@AAEJI_NABU_GUID@@PAPAX@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QAEJI_NABU_GUID@@PAPAX@Z @ 0x69AC92D1 (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QAEJI_NABU_GUID@@PAPAX@Z.c)
 *     ?_ResetOriginalSize@CThumbnailLookupTable@@AAEXXZ @ 0x69AC93D0 (-_ResetOriginalSize@CThumbnailLookupTable@@AAEXXZ.c)
 *     ?_SnapOriginalImageList@CThumbnailLookupTable@@AAEJPAUIImageList@@HHPAPAU2@PA_N@Z @ 0x69AC940F (-_SnapOriginalImageList@CThumbnailLookupTable@@AAEJPAUIImageList@@HHPAPAU2@PA_N@Z.c)
 */

int __thiscall CThumbnailLookupTable::Resize(CThumbnailLookupTable *this, const struct _GUID *a2, int a3)
{
  CThumbnailLookupTable *v3; // ebx
  int v4; // edi
  int v5; // esi
  const struct _GUID *v6; // ecx
  bool v7; // cc
  struct IImageList *v8; // ecx
  unsigned int v9; // eax
  int FixedImageList; // eax
  unsigned int v11; // edx
  int (__thiscall *v12)(_DWORD, _DWORD, unsigned int, GUID *, struct IImageList *); // ecx
  int v13; // eax
  int (__thiscall *v14)(_DWORD, _DWORD, int, GUID *, struct IImageList **); // ecx
  int (__thiscall *v15)(_DWORD, _DWORD, unsigned int, void **); // ecx
  _DWORD *v16; // eax
  int v17; // eax
  int v18; // edi
  _BYTE *ItemPtr; // eax
  _BYTE *v20; // esi
  char v21; // al
  int v22; // ecx
  CQueueItem *v23; // eax
  int *v24; // esi
  int v25; // ebx
  unsigned int v28; // [esp+14h] [ebp-54h]
  int i; // [esp+14h] [ebp-54h]
  unsigned int v30; // [esp+18h] [ebp-50h]
  unsigned int v31; // [esp+18h] [ebp-50h]
  bool v32; // [esp+1Fh] [ebp-49h] BYREF
  char v33[4]; // [esp+20h] [ebp-48h] BYREF
  unsigned int v34; // [esp+24h] [ebp-44h] BYREF
  void *v35; // [esp+28h] [ebp-40h] BYREF
  void *v36; // [esp+2Ch] [ebp-3Ch] BYREF
  struct IImageList *v37; // [esp+30h] [ebp-38h] BYREF
  void *v38[12]; // [esp+34h] [ebp-34h] BYREF
  int v39; // [esp+64h] [ebp-4h]

  v3 = this;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  v35 = 0;
  v39 = 0;
  v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))v3 + 7))(
         ***((_DWORD ***)v3 + 7),
         *((_DWORD *)v3 + 7),
         &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
         &v35);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, char *))(*(_DWORD *)v35 + 64))(
           *(_DWORD *)(*(_DWORD *)v35 + 64),
           v35,
           &v34,
           v33);
    if ( v4 >= 0 )
    {
      if ( a2 == (const struct _GUID *)v34 )
      {
        v4 = 1;
        goto LABEL_58;
      }
      CThumbnailLookupTable::_ResetOriginalSize(v3);
      v4 = (*(int (__thiscall **)(_DWORD, void *, const struct _GUID *, const struct _GUID *))(*(_DWORD *)v35 + 128))(
             *(_DWORD *)(*(_DWORD *)v35 + 128),
             v35,
             a2,
             a2);
      if ( v4 < 0 )
        goto LABEL_58;
      v36 = 0;
      v5 = 0;
      memset(v38, 0, 0x20u);
      v30 = 0;
      LOBYTE(v39) = 1;
      v4 = (int)CThumbnailLookupTable::_CreatePerfectImageList(
                  v3,
                  (int)a2,
                  a2,
                  &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                  &v36);
      if ( v4 >= 0 )
      {
        v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v36)(
               **(_DWORD **)v36,
               v36,
               &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
               v38);
        if ( v4 < 0 )
        {
          v5 = 0;
        }
        else
        {
          v5 = 1;
          v30 = 1;
        }
      }
      if ( (*((_BYTE *)v3 + 16) & 1) != 0
        && CThumbnailLookupTable::_CreateOverlayImageListIfNeeded(v3, (unsigned int)a2, 1, v6, &v38[v5]) >= 0
        && v38[v5] )
      {
        v30 = ++v5;
      }
      v32 = 0;
      if ( v4 >= 0 )
      {
        v7 = *((_DWORD *)v3 + 6) <= 2u;
        v8 = (struct IImageList *)&v38[v5];
        v37 = v8;
        if ( v7 )
        {
          v9 = 0;
          v31 = 0;
          do
          {
            if ( v9 >= 6 )
              break;
            if ( v9 != 3 )
            {
              FixedImageList = CThumbnailLookupTable::_CreateFixedImageList(
                                 v3,
                                 v9,
                                 0,
                                 &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                                 (void **)&v8->lpVtbl);
              v8 = v37;
              v4 = FixedImageList;
              v9 = v31;
              if ( v4 >= 0 )
              {
                ++v5;
                v8 = ++v37;
              }
            }
            v31 = ++v9;
          }
          while ( v4 >= 0 );
          if ( v4 >= 0 )
          {
            v4 = CThumbnailLookupTable::_SnapOriginalImageList(
                   v3,
                   *((struct IImageList **)v3 + 8),
                   (int)a2,
                   (int)a2,
                   (struct IImageList **)&v38[v5],
                   &v32);
            if ( v4 >= 0 )
            {
              v30 = v5 + 1;
              goto LABEL_35;
            }
          }
        }
        else
        {
          v11 = (*((_DWORD *)v3 + 6) == 8) + 1;
          v28 = v11;
          do
          {
            if ( v11 >= *((_DWORD *)v3 + 6) - 1 )
              break;
            v12 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, struct IImageList *))(**((_DWORD **)v3 + 7)
                                                                                                  + 16);
            v13 = v12(v12, *((_DWORD *)v3 + 7), v11, &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950, v37);
            v4 = v13;
            if ( v13 >= 0 )
            {
              ++v30;
              ++v37;
            }
            v11 = ++v28;
          }
          while ( v13 >= 0 );
          if ( v4 >= 0 )
          {
            v37 = 0;
            LOBYTE(v39) = 2;
            v14 = *(int (__thiscall **)(_DWORD, _DWORD, int, GUID *, struct IImageList **))(**((_DWORD **)v3 + 7) + 16);
            v4 = v14(
                   v14,
                   *((_DWORD *)v3 + 7),
                   *((_DWORD *)v3 + 6) - 1,
                   &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                   &v37);
            if ( v4 >= 0 )
            {
              v4 = CThumbnailLookupTable::_SnapOriginalImageList(
                     v3,
                     v37,
                     (int)a2,
                     (int)a2,
                     (struct IImageList **)&v38[v30],
                     &v32);
              if ( v4 >= 0 )
                ++v30;
            }
            LOBYTE(v39) = 1;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v37);
LABEL_35:
            if ( v4 >= 0 )
            {
              v15 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, void **))(**((_DWORD **)v3 + 7) + 12);
              v4 = v15(v15, *((_DWORD *)v3 + 7), v30, v38);
              if ( v4 >= 0 )
              {
                if ( *((_DWORD *)v3 + 6) <= 2u || v32 )
                {
                  v16 = *(_DWORD **)(*((_DWORD *)v3 + 3) + 8);
                  v17 = v16 ? *v16 : 0;
                  v18 = 0;
                  for ( i = v17; v18 < i; ++v18 )
                  {
                    ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_DWORD *)v3 + 3) + 8), v18);
                    v20 = ItemPtr;
                    if ( (ItemPtr[4] & 2) == 0 )
                    {
                      if ( *((_DWORD *)v3 + 6) <= 2u )
                      {
                        v21 = ItemPtr[52];
                        v22 = *((_DWORD *)v20 + 3);
                        *((_DWORD *)v20 + 3) = 0;
                        *((_DWORD *)v20 + 10) = v22;
                        v20[59] = v21;
                        v20[52] = 0;
                      }
                      if ( v32 )
                      {
                        v23 = (CQueueItem *)*((_DWORD *)v20 + 10);
                        *((_DWORD *)v20 + 10) = 0;
                        if ( v23 )
                          CQueueItem::Release(v23);
                        v20[59] = 0;
                      }
                    }
                  }
                }
                *((_DWORD *)v3 + 6) = v30;
                SafeRelease<IBrowserProgressSessionProvider>((int *)v3 + 8);
                v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, int))v38[0])(
                       **(_DWORD **)v38[0],
                       v38[0],
                       &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                       (int)v3 + 32);
                if ( v4 >= 0 )
                {
                  v4 = CThumbnailLookupTable::_CreateAndSetPerfectCallback(v3, *((struct IImageList2 **)v3 + 8));
                  if ( v4 >= 0 )
                    goto LABEL_55;
                }
              }
            }
          }
        }
      }
      if ( v36 )
        (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v36 + 140))(
          *(_DWORD *)(*(_DWORD *)v36 + 140),
          v36,
          0);
LABEL_55:
      v24 = (int *)v38;
      v25 = 8;
      do
      {
        SafeRelease<IBrowserProgressSessionProvider>(v24++);
        --v25;
      }
      while ( v25 );
      LOBYTE(v39) = 0;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v36);
      v3 = this;
    }
  }
LABEL_58:
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)v3 + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)v3 + 12) + 16),
    *((_DWORD *)v3 + 12));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v35);
  return v4;
}
