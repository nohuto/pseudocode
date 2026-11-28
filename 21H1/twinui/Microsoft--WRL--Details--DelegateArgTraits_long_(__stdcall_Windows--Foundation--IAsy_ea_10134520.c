/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_f7d575f3bfd3f70341dbf775f305a67b___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::_scalar_deleting_destructor_ @ 0x10134520
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@QAE@XZ @ 0x1013404F (--1-$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@QAE@XZ.c)
 */

unsigned int *__thiscall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::___Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_f7d575f3bfd3f70341dbf775f305a67b___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::_scalar_deleting_destructor_(
        unsigned int *this,
        char a2)
{
  Microsoft::WRL::ComPtr<DragViewEventSource>::~ComPtr<DragViewEventSource>(this + 6);
  this[5] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
