/*
 * XREFs of _lambda_15500d8de98fdd4fac2699c80c3322b6_::__lambda_15500d8de98fdd4fac2699c80c3322b6_ @ 0x1801478BC
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_15500d8de98fdd4fac2699c80c3322b6___::_scalar_deleting_destructor_ @ 0x180147EA0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_15500d8de98fdd4fac2699c80c3322b6___--_scala.c)
 *     ?_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z @ 0x18014A79C (-_NotifyApplicationViaWindowService@CAppCrusher@@AEAAJPEAUIImmersiveApplication@@_N1K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180012844 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_15500d8de98fdd4fac2699c80c3322b6_::__lambda_15500d8de98fdd4fac2699c80c3322b6_(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a1 + 1);
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
