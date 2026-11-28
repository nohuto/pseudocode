/*
 * XREFs of Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_3c5e10aa3e334c56f096e2f34a700beb___1_IInspectable___unsigned_char_::Invoke @ 0x10233850
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x100BF176 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AAEJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 */

int __stdcall Microsoft::WRL::Details::DelegateArgTraits_long____stdcall_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::___IInspectable___unsigned_char__::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_3c5e10aa3e334c56f096e2f34a700beb___1_IInspectable___unsigned_char_::Invoke(
        int a1,
        int a2,
        char a3)
{
  char v3; // dl
  int v4; // ecx
  char v5; // bl

  v3 = a3 != 0;
  v4 = *(_DWORD *)(a1 + 20);
  v5 = *(_BYTE *)(v4 + 146);
  if ( *(_QWORD *)(v4 + 128) )
  {
    *(_BYTE *)(v4 + 146) = v3;
    if ( v3 != v5 )
      CEdgeUiManager::_LayoutEdgeUiInputs(v4, 11);
  }
  return 0;
}
