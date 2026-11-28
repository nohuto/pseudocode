/*
 * XREFs of ??1?$ComPtr@VDragViewEventSource@@@WRL@Microsoft@@QAE@XZ @ 0x1013404F
 * Callers:
 *     ?GlobalRudeWindowNotifications_CreateInstance@@YGJKABU_GUID@@PAPAX@Z @ 0x10103AD7 (-GlobalRudeWindowNotifications_CreateInstance@@YGJKABU_GUID@@PAPAX@Z.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IAsyncOperationCompletedHandler_impl_IInspectable___::_)(Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IAsyncOperationCompletedHandler_IInspectable____IUnknown___lambda_f7d575f3bfd3f70341dbf775f305a67b___1_Windows::Foundation::IAsyncOperation_IInspectable______enum_ABI::Windows::Foundation::AsyncStatus_::_scalar_deleting_destructor_ @ 0x10134520 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--IAsy_ea_10134520.c)
 *     sub_1016782E @ 0x1016782E (sub_1016782E.c)
 *     ?_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@@Z @ 0x10231F90 (-_RequestDataForOperation@DragViewEventSource@@AAEJPAUIDragDropArgsPriv@@ABU_GUID@@AAUtagPOINT@@.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSource@@UIDropOperationTargetPriv@@VFtmBase@23@@Details@WRL@Microsoft@@UAGKXZ @ 0x10103BF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDragViewEventSo.c)
 */

unsigned int __thiscall Microsoft::WRL::ComPtr<DragViewEventSource>::~ComPtr<DragViewEventSource>(unsigned int *this)
{
  unsigned int result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDragViewEventSource,IDropOperationTargetPriv,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
