/*
 * XREFs of ?_ResetImage@CThumbnailLookupTable@@AAEJPAU_tltnode@@H@Z @ 0x698CD1CB
 * Callers:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AAEHPAPAU_tltnode@@@Z @ 0x698A93FA (-_GetNextImageListIndex@CThumbnailLookupTable@@AAEHPAPAU_tltnode@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?_ResetAggregateImageList@CThumbnailLookupTable@@AAEJPAUIAggregateImageList@@H@Z @ 0x698CCD6E (-_ResetAggregateImageList@CThumbnailLookupTable@@AAEJPAUIAggregateImageList@@H@Z.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z @ 0x698CD73C (-GetAggregatedImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

int __thiscall CThumbnailLookupTable::_ResetImage(CThumbnailLookupTable *this, struct _tltnode *a2, unsigned int a3)
{
  int AggregatedImageList; // esi
  unsigned int v5; // edi
  CThumbnailLookupTable *v6; // ecx
  struct IAggregateImageList *v8[4]; // [esp+14h] [ebp-14h] BYREF
  int v9; // [esp+24h] [ebp-4h]

  AggregatedImageList = 0;
  v5 = 0;
  do
  {
    if ( v5 >= *((_DWORD *)this + 6) )
      break;
    v8[0] = 0;
    v9 = 0;
    AggregatedImageList = CThumbnailLookupTable::GetAggregatedImageList(
                            this,
                            v5,
                            &_GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                            (void **)v8);
    if ( AggregatedImageList >= 0 )
      AggregatedImageList = CThumbnailLookupTable::_ResetAggregateImageList(v6, v8[0], a3);
    v9 = -1;
    *((_BYTE *)a2 + v5 + 52) = 0;
    ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
    ++v5;
  }
  while ( AggregatedImageList >= 0 );
  return AggregatedImageList;
}
