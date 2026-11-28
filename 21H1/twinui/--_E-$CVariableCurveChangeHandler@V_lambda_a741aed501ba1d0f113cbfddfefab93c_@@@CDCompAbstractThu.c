/*
 * XREFs of ??_E?$CVariableCurveChangeHandler@V_lambda_a741aed501ba1d0f113cbfddfefab93c_@@@CDCompAbstractThumbnail@@UAEPAXI@Z @ 0x10133050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Release@?$CTSmartObj@PAMV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QAEXXZ @ 0x100AA8D2 (-Release@-$CTSmartObj@PAMV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QAEXX.c)
 */

int __thiscall CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_a741aed501ba1d0f113cbfddfefab93c_>::`vector deleting destructor'(
        int this,
        char a2)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 32));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 28));
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(this + 24));
  CTSmartObj<float *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((void **)(this + 16));
  *(_DWORD *)(this + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)this);
  return this;
}
