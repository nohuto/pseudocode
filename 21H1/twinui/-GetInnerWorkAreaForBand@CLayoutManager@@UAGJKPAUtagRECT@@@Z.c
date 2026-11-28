/*
 * XREFs of ?GetInnerWorkAreaForBand@CLayoutManager@@UAGJKPAUtagRECT@@@Z @ 0x100FB7F0
 * Callers:
 *     ?UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z @ 0x100FB557 (-UpdateWorkAreaTask@@YGJW4ZBID@@PAUIInternalImmersiveLayout@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_GetBandWorkArea@CLayoutManager@@AAEJW4ZBID@@PAPAUIBandWorkArea@@@Z @ 0x100B9BEE (-_GetBandWorkArea@CLayoutManager@@AAEJW4ZBID@@PAPAUIBandWorkArea@@@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetInnerWorkArea@CBandWorkArea@@UAGXPAUtagRECT@@@Z @ 0x100FB860 (-GetInnerWorkArea@CBandWorkArea@@UAGXPAUtagRECT@@@Z.c)
 */

int __stdcall CLayoutManager::GetInnerWorkAreaForBand(RTL_SRWLOCK *this, unsigned int a2, LPRECT lprc)
{
  int BandWorkArea; // edi
  void (__stdcall *v4)(CBandWorkArea *__hidden, LPRECT); // esi
  CBandWorkArea *v6; // [esp+4h] [ebp-4h] BYREF

  SetRectEmpty(lprc);
  v6 = 0;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  BandWorkArea = CLayoutManager::_GetBandWorkArea(this - 10, a2, &v6);
  if ( BandWorkArea >= 0 )
  {
    v4 = *(void (__stdcall **)(CBandWorkArea *__hidden, LPRECT))(*(_DWORD *)v6 + 28);
    if ( v4 == CBandWorkArea::GetInnerWorkArea )
      CBandWorkArea::GetInnerWorkArea(v6, lprc);
    else
      ((void (__thiscall *)(_DWORD, CBandWorkArea *, LPRECT))v4)(*(_DWORD *)(*(_DWORD *)v6 + 28), v6, lprc);
  }
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v6);
  return BandWorkArea;
}
