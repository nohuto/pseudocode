/*
 * XREFs of ?_GetMaxImageDimensions@CItemThumbnail@@AAEJPAUtagRECT@@@Z @ 0x69B0BA74
 * Callers:
 *     ?GetContentBounds@CItemThumbnail@@UAGJPBUtagRECT@@PAU2@@Z @ 0x69B0B150 (-GetContentBounds@CItemThumbnail@@UAGJPBUtagRECT@@PAU2@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z @ 0x698CD2A1 (-GetThumbnailImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z.c)
 *     ?IsDrawingSystemIcon@CThumbnailLookupTable@@QAE_NHI@Z @ 0x698CD382 (-IsDrawingSystemIcon@CThumbnailLookupTable@@QAE_NHI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetGangedImageList@CThumbnailLookupTable@@QAEJABU_GUID@@PAPAX@Z @ 0x69AC87E7 (-GetGangedImageList@CThumbnailLookupTable@@QAEJABU_GUID@@PAPAX@Z.c)
 *     ?GetIconImageList@CThumbnailLookupTable@@QAEJIABU_GUID@@PAPAX@Z @ 0x69AC883A (-GetIconImageList@CThumbnailLookupTable@@QAEJIABU_GUID@@PAPAX@Z.c)
 *     ?GetTargetImageList@CThumbnailLookupTable@@QAEJH_NPAI@Z @ 0x69AC89E6 (-GetTargetImageList@CThumbnailLookupTable@@QAEJH_NPAI@Z.c)
 */

int __thiscall CItemThumbnail::_GetMaxImageDimensions(CThumbnailLookupTable **this, struct tagRECT *lprc)
{
  int v3; // ebx
  int GangedImageList; // esi
  bool v5; // cl
  signed int *v6; // eax
  signed int v7; // eax
  unsigned int v8; // eax
  bool IsDrawingSystemIcon; // al
  CThumbnailLookupTable *v10; // ecx
  int IconImageList; // eax
  LONG right; // eax
  LONG bottom; // eax
  unsigned int v15; // [esp+14h] [ebp-2Ch] BYREF
  unsigned int v16; // [esp+18h] [ebp-28h] BYREF
  void *v17; // [esp+1Ch] [ebp-24h] BYREF
  LONG v18; // [esp+20h] [ebp-20h] BYREF
  unsigned int v19; // [esp+24h] [ebp-1Ch] BYREF
  unsigned int v20; // [esp+28h] [ebp-18h] BYREF
  void *v21[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v22; // [esp+3Ch] [ebp-4h]

  SetRectEmpty(lprc);
  v3 = 0;
  v15 = 0;
  v17 = 0;
  v22 = 0;
  GangedImageList = CThumbnailLookupTable::GetGangedImageList(
                      this[2],
                      &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                      &v17);
  if ( GangedImageList >= 0 )
  {
    GangedImageList = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, unsigned int *))(*(_DWORD *)v17 + 64))(
                        *(_DWORD *)(*(_DWORD *)v17 + 64),
                        v17,
                        &v20,
                        &v16);
    if ( GangedImageList >= 0 )
    {
      GangedImageList = CThumbnailLookupTable::GetTargetImageList(this[2], v20, v5, &v15);
      if ( GangedImageList >= 0 )
      {
        v6 = (signed int *)this[14];
        if ( v6 )
          v7 = *v6;
        else
          v7 = 0;
        v20 = v7;
        do
        {
          if ( v3 >= v7 )
            break;
          v8 = *(_DWORD *)g_pfn_DSA_GetItemPtr(this[14], v3);
          v21[0] = 0;
          v16 = v8;
          LOBYTE(v22) = 1;
          IsDrawingSystemIcon = CThumbnailLookupTable::IsDrawingSystemIcon(this[2], v8, v15);
          v10 = this[2];
          if ( IsDrawingSystemIcon )
            IconImageList = CThumbnailLookupTable::GetIconImageList(v10, v15, (const struct _GUID *)v10, v21);
          else
            IconImageList = CThumbnailLookupTable::GetThumbnailImageList(
                              v10,
                              v15,
                              &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                              v21);
          GangedImageList = IconImageList;
          if ( IconImageList >= 0 )
          {
            GangedImageList = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _DWORD, unsigned int *, LONG *))(*(_DWORD *)v21[0] + 132))(
                                *(_DWORD *)(*(_DWORD *)v21[0] + 132),
                                v21[0],
                                v16,
                                0,
                                &v19,
                                &v18);
            if ( GangedImageList >= 0
              || (GangedImageList = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, LONG *))(*(_DWORD *)v21[0]
                                                                                                  + 64))(
                                      *(_DWORD *)(*(_DWORD *)v21[0] + 64),
                                      v21[0],
                                      &v19,
                                      &v18),
                  GangedImageList >= 0) )
            {
              right = lprc->right;
              if ( right <= (int)v19 )
                right = v19;
              lprc->right = right;
              bottom = lprc->bottom;
              if ( bottom <= v18 )
                bottom = v18;
              lprc->bottom = bottom;
            }
          }
          LOBYTE(v22) = 0;
          ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v21);
          v7 = v20;
          ++v3;
        }
        while ( GangedImageList >= 0 );
      }
    }
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v17);
  return GangedImageList;
}
