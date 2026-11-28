/*
 * XREFs of _lambda_0132bbfebf8ef31701413f5e0c9276e7_::__lambda_0132bbfebf8ef31701413f5e0c9276e7_ @ 0x101311BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_37acc0e027b02dd7281788b87a386882___::_scalar_deleting_destructor_ @ 0x101316C0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_37acc0e027b02dd7281788b87a386882___--_scala.c)
 *     CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___::_scalar_deleting_destructor_ @ 0x10141160 (CMultitaskingViewTaskCallback__lambda_0132bbfebf8ef31701413f5e0c9276e7___--_scalar_deleting_dest.c)
 *     ?InvokeAppBar@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z @ 0x101E80D0 (-InvokeAppBar@CShellChromeControls@@UAGJPAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z.c)
 *     ?_BringUpMultitaskView@InputGlobalToolHandler@@AAEJ_NPA_N@Z @ 0x102A8657 (-_BringUpMultitaskView@InputGlobalToolHandler@@AAEJ_NPA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 */

int __thiscall lambda_0132bbfebf8ef31701413f5e0c9276e7_::__lambda_0132bbfebf8ef31701413f5e0c9276e7_(int *this)
{
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(this + 1);
  return Microsoft::WRL::ComPtr<IWin32ApplicationView>::InternalRelease(this);
}
