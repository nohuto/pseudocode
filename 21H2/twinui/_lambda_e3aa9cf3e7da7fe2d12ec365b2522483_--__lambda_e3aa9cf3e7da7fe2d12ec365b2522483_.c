/*
 * XREFs of _lambda_e3aa9cf3e7da7fe2d12ec365b2522483_::__lambda_e3aa9cf3e7da7fe2d12ec365b2522483_ @ 0x1800C4B28
 * Callers:
 *     CShellChromeControls::_RunAsyncTask__lambda_a36023acd0b09369b5158c61ba3782c4___ @ 0x1800C49C4 (CShellChromeControls--_RunAsyncTask__lambda_a36023acd0b09369b5158c61ba3782c4___.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e3aa9cf3e7da7fe2d12ec365b2522483___::_scalar_deleting_destructor_ @ 0x1800C4DC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e3aa9cf3e7da7fe2d12ec365b2522483___--_scala.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_e3aa9cf3e7da7fe2d12ec365b2522483_::__lambda_e3aa9cf3e7da7fe2d12ec365b2522483_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 24));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 16));
}
