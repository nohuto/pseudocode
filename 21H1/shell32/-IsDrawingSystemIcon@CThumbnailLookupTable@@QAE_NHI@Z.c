/*
 * XREFs of ?IsDrawingSystemIcon@CThumbnailLookupTable@@QAE_NHI@Z @ 0x698CD382
 * Callers:
 *     ?SetSystemIcon@CThumbnailLookupTable@@QAEJH_NH@Z @ 0x698CD817 (-SetSystemIcon@CThumbnailLookupTable@@QAEJH_NH@Z.c)
 *     ?_ResetTLT@CItemThumbnail@@AAEJIH@Z @ 0x698CDD8C (-_ResetTLT@CItemThumbnail@@AAEJIH@Z.c)
 *     ?Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0AB20 (-Draw@CItemThumbnail@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 *     ?_GetMaxImageDimensions@CItemThumbnail@@AAEJPAUtagRECT@@@Z @ 0x69B0BA74 (-_GetMaxImageDimensions@CItemThumbnail@@AAEJPAUtagRECT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z @ 0x698CD73C (-GetAggregatedImageList@CThumbnailLookupTable@@QBEJIABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

bool __thiscall CThumbnailLookupTable::IsDrawingSystemIcon(
        CThumbnailLookupTable *this,
        unsigned int a2,
        unsigned int a3)
{
  bool v4; // bl
  _BYTE v6[4]; // [esp+10h] [ebp-1Ch] BYREF
  int v7; // [esp+14h] [ebp-18h] BYREF
  void *v8[5]; // [esp+18h] [ebp-14h] BYREF

  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 12))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 12),
    *((_DWORD *)this + 12));
  v4 = 0;
  v8[0] = 0;
  v8[4] = 0;
  if ( CThumbnailLookupTable::GetAggregatedImageList(this, a3, &_GUID_a171bd26_3a74_4375_9d98_ed5cdf233120, v8) >= 0
    && (*(int (__thiscall **)(_DWORD, void *, unsigned int, int *, _BYTE *))(*(_DWORD *)v8[0] + 28))(
         *(_DWORD *)(*(_DWORD *)v8[0] + 28),
         v8[0],
         a2,
         &v7,
         v6) >= 0 )
  {
    v4 = v7 == 0;
  }
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 12) + 16))(
    *(_DWORD *)(**((_DWORD **)this + 12) + 16),
    *((_DWORD *)this + 12));
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)v8);
  return v4;
}
