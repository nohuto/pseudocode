/*
 * XREFs of ?GetOuterWorkAreaForBand@CLayoutManager@@UAGJKPAUtagRECT@@@Z @ 0x100B9B60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?GetOuterWorkArea@CBandWorkArea@@UAGXPAUtagRECT@@@Z @ 0x100B9BC0 (-GetOuterWorkArea@CBandWorkArea@@UAGXPAUtagRECT@@@Z.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AAEJW4ZBID@@PAPAUIBandWorkArea@@@Z @ 0x100B9BEE (-_GetBandWorkArea@CLayoutManager@@AAEJW4ZBID@@PAPAUIBandWorkArea@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __stdcall CLayoutManager::GetOuterWorkAreaForBand(CLayoutManager *this, unsigned int a2, LPRECT lprc)
{
  int BandWorkArea; // edi
  void (__stdcall *v4)(CBandWorkArea *__hidden, LPRECT); // esi
  CBandWorkArea *v6; // [esp+4h] [ebp-4h] BYREF

  SetRectEmpty(lprc);
  v6 = 0;
  BandWorkArea = CLayoutManager::_GetBandWorkArea((char *)this - 40, a2, &v6);
  if ( BandWorkArea >= 0 )
  {
    v4 = *(void (__stdcall **)(CBandWorkArea *__hidden, LPRECT))(*(_DWORD *)v6 + 24);
    if ( v4 == CBandWorkArea::GetOuterWorkArea )
      CBandWorkArea::GetOuterWorkArea(v6, lprc);
    else
      ((void (__thiscall *)(_DWORD, CBandWorkArea *, LPRECT))v4)(*(_DWORD *)(*(_DWORD *)v6 + 24), v6, lprc);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return BandWorkArea;
}
