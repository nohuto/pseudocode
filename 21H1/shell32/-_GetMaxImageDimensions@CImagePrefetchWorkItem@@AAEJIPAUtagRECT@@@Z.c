/*
 * XREFs of ?_GetMaxImageDimensions@CImagePrefetchWorkItem@@AAEJIPAUtagRECT@@@Z @ 0x69B0B943
 * Callers:
 *     ?DoWork@CImagePrefetchWorkItem@@UAGJXZ @ 0x69B0A960 (-DoWork@CImagePrefetchWorkItem@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z @ 0x698CD40F (-GetAggregateChildImageList@@YGJPAUIGangImageList@@IIABU_GUID@@PAPAX@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CImagePrefetchWorkItem::_GetMaxImageDimensions(
        CImagePrefetchWorkItem *this,
        unsigned int a2,
        struct tagRECT *lprc)
{
  int *v4; // eax
  int v5; // eax
  int AggregateChildImageList; // esi
  int v7; // edi
  _DWORD *ItemPtr; // eax
  int v9; // edx
  int v10; // eax
  signed int v11; // ecx
  signed int v12; // edx
  LONG right; // eax
  LONG bottom; // eax
  const struct _GUID *v16; // [esp+0h] [ebp-40h]
  void **v17; // [esp+4h] [ebp-3Ch]
  _DWORD *v18; // [esp+10h] [ebp-30h]
  int v20; // [esp+18h] [ebp-28h]
  unsigned int v21[2]; // [esp+1Ch] [ebp-24h] BYREF
  signed int v22; // [esp+24h] [ebp-1Ch] BYREF
  unsigned int v23; // [esp+28h] [ebp-18h] BYREF
  void *v24[4]; // [esp+2Ch] [ebp-14h] BYREF
  int v25; // [esp+3Ch] [ebp-4h]

  SetRectEmpty(lprc);
  v4 = (int *)*((_DWORD *)this + 11);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  AggregateChildImageList = 0;
  v20 = v5;
  v7 = 0;
  do
  {
    if ( v7 >= v5 )
      break;
    v23 = 0;
    v22 = 0;
    ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 11), v7);
    v18 = ItemPtr;
    v9 = ItemPtr[7];
    if ( v9 )
    {
      v10 = (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v9 + 16))(
              *(_DWORD *)(*(_DWORD *)v9 + 16),
              v9,
              v21);
      v11 = v21[0];
      AggregateChildImageList = v10;
      v12 = v21[1];
    }
    else
    {
      v24[0] = 0;
      v25 = 0;
      AggregateChildImageList = GetAggregateChildImageList(
                                  a2,
                                  *((_DWORD *)this + 14),
                                  (struct IGangImageList *)(ItemPtr[4] == 1),
                                  (unsigned int)&_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                                  v24,
                                  v16,
                                  v17);
      if ( AggregateChildImageList >= 0 )
      {
        AggregateChildImageList = (*(int (__thiscall **)(_DWORD, void *, _DWORD, _DWORD, unsigned int *, signed int *))(*(_DWORD *)v24[0] + 132))(
                                    *(_DWORD *)(*(_DWORD *)v24[0] + 132),
                                    v24[0],
                                    *v18,
                                    0,
                                    &v23,
                                    &v22);
        if ( AggregateChildImageList < 0 )
          AggregateChildImageList = (*(int (__thiscall **)(_DWORD, void *, unsigned int *, signed int *))(*(_DWORD *)v24[0] + 64))(
                                      *(_DWORD *)(*(_DWORD *)v24[0] + 64),
                                      v24[0],
                                      &v23,
                                      &v22);
      }
      v25 = -1;
      ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v24);
      v11 = v23;
      v12 = v22;
    }
    if ( AggregateChildImageList >= 0 )
    {
      right = lprc->right;
      if ( right <= v11 )
        right = v11;
      lprc->right = right;
      bottom = lprc->bottom;
      if ( bottom <= v12 )
        bottom = v12;
      lprc->bottom = bottom;
    }
    v5 = v20;
    ++v7;
  }
  while ( AggregateChildImageList >= 0 );
  return AggregateChildImageList;
}
