/*
 * XREFs of ?SetImageToDraw@CThumbnailLookupTable@@QAEJHIW4IMAGELIST_TYPE@1@_NPAUIImageListImageDecorator@@@Z @ 0x698CDBB9
 * Callers:
 *     ?_ResetTLT@CItemThumbnail@@AAEJIH@Z @ 0x698CDD8C (-_ResetTLT@CItemThumbnail@@AAEJIH@Z.c)
 *     ?_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z @ 0x698CE4EC (-_AddItemImage@CItemThumbnail@@AAEJPAUIShellFolder@@PBUCHILDID_AND_ITEM@1@@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0C30C (-_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     ?_ReplaceAggregated@CThumbnailLookupTable@@ABEJIHIH@Z @ 0x698CD237 (-_ReplaceAggregated@CThumbnailLookupTable@@ABEJIHIH@Z.c)
 *     ?GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z @ 0x698CD40F (-GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QAEJH_NPAI@Z @ 0x69AC89E6 (-GetTargetImageList@CThumbnailLookupTable@@QAEJH_NPAI@Z.c)
 */

int __thiscall CThumbnailLookupTable::SetImageToDraw(
        int this,
        struct IAggregateImageList *i,
        unsigned int a3,
        int a4,
        char a5,
        struct IGangImageList *a6)
{
  int v6; // esi
  int TargetImageList; // edi
  _DWORD *ItemPtr; // ebx
  bool v9; // zf
  unsigned int v10; // eax
  int v11; // ecx
  struct IAggregateImageList *v12; // edi
  BOOL v13; // edx
  unsigned int v14; // eax
  unsigned int v16; // ebx
  bool v17; // cl
  const struct _GUID *v18; // [esp+0h] [ebp-38h]
  const struct _GUID *v19; // [esp+0h] [ebp-38h]
  void **v20; // [esp+4h] [ebp-34h]
  void **v21; // [esp+4h] [ebp-34h]
  unsigned int v23; // [esp+18h] [ebp-20h] BYREF
  struct IGangImageList *v24; // [esp+1Ch] [ebp-1Ch]
  void *v25; // [esp+20h] [ebp-18h] BYREF
  unsigned int v26[4]; // [esp+24h] [ebp-14h] BYREF
  int v27; // [esp+34h] [ebp-4h]

  v23 = a3;
  v24 = a6;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(this + 48) + 12))(
    *(_DWORD *)(**(_DWORD **)(this + 48) + 12),
    *(_DWORD *)(this + 48));
  v6 = this;
  TargetImageList = -2147024809;
  ItemPtr = g_pfn_DSA_GetItemPtr(*(HDSA *)(*(_DWORD *)(this + 12) + 8), (int)i);
  if ( ItemPtr )
  {
    v9 = v24 == 0;
    *((_BYTE *)ItemPtr + v23 + 52) = a5;
    if ( !v9 )
    {
      SafeRelease<ICapabilities>(ItemPtr + 15);
      (**(void (__thiscall ***)(_DWORD, struct IGangImageList *, GUID *, int))v24)(
        **(_DWORD **)v24,
        v24,
        &_GUID_def20f93_74e9_4beb_9b81_11002e93a2d3,
        (int)(ItemPtr + 15));
      v6 = this;
    }
    v10 = ItemPtr[1] & 0xFFFFFEFF;
    ItemPtr[1] = v10;
    if ( a4 || (v11 = ItemPtr[2], v26[0] = v11, v11 == -1) )
    {
      v12 = i;
      v11 = (int)i;
      v13 = 1;
      v26[0] = (unsigned int)i;
      v14 = v10 | 0x40;
    }
    else
    {
      v12 = i;
      v13 = 0;
      v14 = v10 & 0xFFFFFFBF;
    }
    ItemPtr[1] = v14;
    v24 = (struct IGangImageList *)v13;
    TargetImageList = CThumbnailLookupTable::_ReplaceAggregated((CThumbnailLookupTable *)v6, v23, v12, v13, v11);
    if ( TargetImageList >= 0 )
    {
      TargetImageList = 0;
      if ( v23 )
      {
        v16 = v26[0];
        TargetImageList = CThumbnailLookupTable::_ReplaceAggregated(
                            (CThumbnailLookupTable *)v6,
                            0,
                            i,
                            (bool)v24,
                            v26[0]);
        if ( TargetImageList >= 0 )
        {
          TargetImageList = CThumbnailLookupTable::GetTargetImageList((CThumbnailLookupTable *)v6, 0, v17, &v23);
          if ( TargetImageList >= 0 )
          {
            v26[0] = 0;
            v27 = 0;
            TargetImageList = GetAggregateChildImageList(
                                v23,
                                *(_DWORD *)(v6 + 28),
                                v24,
                                (unsigned int)&_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                                v26,
                                v18,
                                v20);
            if ( TargetImageList >= 0 )
            {
              v25 = 0;
              LOBYTE(v27) = 1;
              TargetImageList = GetAggregateChildImageList(
                                  0,
                                  *(_DWORD *)(v6 + 28),
                                  v24,
                                  (unsigned int)&_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                                  &v25,
                                  v19,
                                  v21);
              if ( TargetImageList >= 0 && (void *)v26[0] != v25 )
              {
                v6 = this;
                TargetImageList = (*(int (__thiscall **)(_DWORD, void *, unsigned int, unsigned int, int))(*(_DWORD *)v25 + 152))(
                                    *(_DWORD *)(*(_DWORD *)v25 + 152),
                                    v25,
                                    v16,
                                    v16,
                                    1);
              }
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v25);
            }
            v27 = -1;
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v26);
          }
        }
      }
    }
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**(_DWORD **)(v6 + 48) + 16))(
    *(_DWORD *)(**(_DWORD **)(v6 + 48) + 16),
    *(_DWORD *)(v6 + 48));
  return TargetImageList;
}
