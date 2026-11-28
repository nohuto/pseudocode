/*
 * XREFs of _lambda_0085fa0e7c0a912f10cad870ce58c5a5_::operator() @ 0x1801F06B0
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_0085fa0e7c0a912f10cad870ce58c5a5___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::Invoke @ 0x1801F1E80 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--Foundation--IAsyn_ea_1801F1E80.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180014D44 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800E7C20 (_guard_dispatch_icall_nop.c)
 *     _lambda_83251008cfde557bba5b7b7d9f1c9be0_::operator() @ 0x1801F091C (_lambda_83251008cfde557bba5b7b7d9f1c9be0_--operator().c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_0085fa0e7c0a912f10cad870ce58c5a5_::operator()(__int64 a1, __int64 a2, int a3)
{
  unsigned int v5; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  v10 = 0LL;
  v9 = 0;
  if ( a3 == 1 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v10);
    v9 = v5;
  }
  else
  {
    v8 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    (**(void (__fastcall ***)(__int64, GUID *, __int64 *))a2)(a2, &GUID_00000036_0000_0000_c000_000000000046, &v8);
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 64LL))(v8, &v9);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v8);
    v5 = v9;
  }
  v6 = lambda_83251008cfde557bba5b7b7d9f1c9be0_::operator()(a1, v5, v10);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v10);
  return v6;
}
