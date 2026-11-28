/*
 * XREFs of ?NotifyImagePrefetchComplete@CItemThumbnail@@QAEJABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0B581
 * Callers:
 *     ?Dispatch@CImagePrefetchWorkItem@@UAGJXZ @ 0x69B0A870 (-Dispatch@CImagePrefetchWorkItem@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?GetPerfectImageListPx@CThumbnailLookupTable@@QAEJIABU_GUID@@PAPAX@Z @ 0x69AC8928 (-GetPerfectImageListPx@CThumbnailLookupTable@@QAEJIABU_GUID@@PAPAX@Z.c)
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AAEJHHHPBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x69B0B75F (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AAEJHHHPBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 *     ?_Resize@CItemThumbnail@@AAEJH@Z @ 0x69B0C279 (-_Resize@CItemThumbnail@@AAEJH@Z.c)
 *     ?_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z @ 0x69B0C30C (-_UpdateWithImageResult@CItemThumbnail@@AAEJHPAUIShellFolder@@ABUIMAGE_PREFETCH_RESULT@@@Z.c)
 */

int __thiscall CItemThumbnail::NotifyImagePrefetchComplete(
        CItemThumbnail *this,
        const struct IMAGE_PREFETCH_RESULT *a2)
{
  int SnapSizesAvailable; // esi
  CItemThumbnail *v3; // edi
  const struct _GUID *v4; // ecx
  int PerfectImageListPx; // eax
  int i; // ebx
  struct _DSA *v7; // ecx
  int v8; // eax
  void *v9; // esi
  int (__thiscall *v10)(_DWORD, void *, _DWORD, int); // edi
  _DWORD *ItemPtr; // eax
  void *v14[5]; // [esp+18h] [ebp-14h] BYREF

  SnapSizesAvailable = -2147467259;
  if ( *(_DWORD *)a2 == *((_DWORD *)this + 6) )
  {
    *((_DWORD *)this + 15) = *((_DWORD *)a2 + 5);
    *((_DWORD *)this + 16) = *((_DWORD *)a2 + 6);
    *((_DWORD *)this + 17) = *((_DWORD *)a2 + 7);
    *((_DWORD *)this + 18) = *((_DWORD *)a2 + 8);
    *((_DWORD *)this + 19) = *((_DWORD *)a2 + 9);
    *((_DWORD *)this + 20) = *((_DWORD *)a2 + 10);
    v3 = this;
    if ( (*((_BYTE *)this + 44) & 1) != 0
      || (SnapSizesAvailable = CItemThumbnail::_EnsureImageLoadSnapSizesAvailable(
                                 *((_DWORD *)a2 + 1),
                                 *((_DWORD *)a2 + 2),
                                 *((_DWORD *)a2 + 3),
                                 *((_DWORD *)a2 + 11)),
          SnapSizesAvailable >= 0) )
    {
      SnapSizesAvailable = CItemThumbnail::_Resize(v3, *((_DWORD *)a2 + 1));
      if ( SnapSizesAvailable >= 0 )
      {
        if ( !*((_DWORD *)a2 + 4) )
          SnapSizesAvailable = CItemThumbnail::_UpdateWithImageResult(v3, 1, *((struct IShellFolder **)v3 + 13), a2);
        if ( SnapSizesAvailable >= 0 )
        {
          SnapSizesAvailable = CItemThumbnail::_UpdateWithImageResult(v3, 0, *((struct IShellFolder **)v3 + 13), a2);
          if ( SnapSizesAvailable >= 0 )
          {
            v14[0] = 0;
            v14[4] = 0;
            PerfectImageListPx = CThumbnailLookupTable::GetPerfectImageListPx(
                                   *((CThumbnailLookupTable **)v3 + 2),
                                   (unsigned int)v4,
                                   v4,
                                   v14);
            for ( i = 0; ; ++i )
            {
              SnapSizesAvailable = PerfectImageListPx;
              if ( PerfectImageListPx < 0 )
                break;
              v7 = (struct _DSA *)*((_DWORD *)v3 + 14);
              v8 = v7 ? *(_DWORD *)v7 : 0;
              if ( i >= v8 )
                break;
              v9 = v14[0];
              v10 = *(int (__thiscall **)(_DWORD, void *, _DWORD, int))(*(_DWORD *)v14[0] + 148);
              ItemPtr = g_pfn_DSA_GetItemPtr(v7, i);
              PerfectImageListPx = v10(v10, v9, *ItemPtr, 1);
              v3 = this;
            }
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v14);
          }
        }
      }
    }
  }
  return SnapSizesAvailable;
}
