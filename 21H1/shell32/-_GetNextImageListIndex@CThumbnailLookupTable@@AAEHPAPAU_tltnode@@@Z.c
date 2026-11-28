/*
 * XREFs of ?_GetNextImageListIndex@CThumbnailLookupTable@@AAEHPAPAU_tltnode@@@Z @ 0x698A93FA
 * Callers:
 *     ?GetNextImageListIndexForItem@CThumbnailLookupTable@@QAEHPAK@Z @ 0x698CD8C2 (-GetNextImageListIndexForItem@CThumbnailLookupTable@@QAEHPAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_ResetImage@CThumbnailLookupTable@@AAEJPAU_tltnode@@H@Z @ 0x698CD1CB (-_ResetImage@CThumbnailLookupTable@@AAEJPAU_tltnode@@H@Z.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z @ 0x698CD2A1 (-GetThumbnailImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z.c)
 *     ?DestroyTLTItem@@YGHPAU_tltnode@@PAX@Z @ 0x698CD340 (-DestroyTLTItem@@YGHPAU_tltnode@@PAX@Z.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z @ 0x698CD73C (-GetAggregatedImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 *     _DSA_InsertItem@12 @ 0x69956800 (_DSA_InsertItem@12.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CThumbnailLookupTable::_GetNextImageListIndex(CThumbnailLookupTable *this, struct _tltnode **a2)
{
  int v3; // ebx
  int inserted; // ebx
  int AggregatedImageList; // esi
  unsigned int v6; // eax
  int v7; // esi
  struct _tltnode *ItemPtr; // eax
  size_t v10; // [esp-4h] [ebp-80h]
  unsigned int v11; // [esp+14h] [ebp-68h]
  _BYTE pitem[72]; // [esp+18h] [ebp-64h] BYREF
  void *v13; // [esp+60h] [ebp-1Ch] BYREF
  void *v14[5]; // [esp+64h] [ebp-18h] BYREF
  int v15; // [esp+78h] [ebp-4h]

  *a2 = 0;
  v3 = *((_DWORD *)this + 3);
  if ( *((_DWORD *)this + 5) != -1 )
  {
    ItemPtr = (struct _tltnode *)g_pfn_DSA_GetItemPtr(*(HDSA *)(v3 + 8), *((_DWORD *)this + 5));
    *a2 = ItemPtr;
    inserted = *((_DWORD *)this + 5);
    *((_DWORD *)this + 5) = *((_DWORD *)ItemPtr + 2);
    CThumbnailLookupTable::_ResetImage(this, *a2, inserted);
    return inserted;
  }
  LODWORD(v10) = 72;
  memset(pitem, 0, v10);
  inserted = g_pfn_DSA_InsertItem(*(HDSA *)(v3 + 8), 0x7FFFFFFF, pitem);
  if ( inserted == -1 )
  {
LABEL_17:
    DestroyTLTItem(pitem, 0);
    return inserted;
  }
  AggregatedImageList = 0;
  v6 = 0;
  v11 = 0;
  do
  {
    if ( v6 >= *((_DWORD *)this + 6) )
      break;
    v13 = 0;
    v15 = 0;
    AggregatedImageList = CThumbnailLookupTable::GetAggregatedImageList(
                            this,
                            v6,
                            &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                            &v13);
    if ( AggregatedImageList >= 0 )
    {
      AggregatedImageList = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v13 + 76))(
                              *(_DWORD *)(*(_DWORD *)v13 + 76),
                              v13,
                              inserted + 1);
      if ( AggregatedImageList >= 0 )
      {
        v14[0] = 0;
        LOBYTE(v15) = 1;
        AggregatedImageList = CThumbnailLookupTable::GetThumbnailImageList(
                                this,
                                v11,
                                &_GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                                v14);
        if ( AggregatedImageList >= 0 )
          AggregatedImageList = (*(int (__thiscall **)(_DWORD, void *, int))(*(_DWORD *)v14[0] + 76))(
                                  *(_DWORD *)(*(_DWORD *)v14[0] + 76),
                                  v14[0],
                                  inserted + 1);
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v14);
      }
    }
    v15 = -1;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v13);
    v6 = ++v11;
  }
  while ( AggregatedImageList >= 0 );
  if ( AggregatedImageList < 0
    || (v7 = CThumbnailLookupTable::_ResetImage(this, (struct _tltnode *)pitem, inserted), v7 < 0) )
  {
    DSA_DeleteItem(*(HDSA *)(*((_DWORD *)this + 3) + 8), inserted);
    inserted = -1;
    goto LABEL_17;
  }
  *a2 = (struct _tltnode *)g_pfn_DSA_GetItemPtr(*(HDSA *)(*((_DWORD *)this + 3) + 8), inserted);
  return inserted;
}
