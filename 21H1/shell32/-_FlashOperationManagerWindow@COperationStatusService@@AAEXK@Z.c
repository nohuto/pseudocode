/*
 * XREFs of ?_FlashOperationManagerWindow@COperationStatusService@@AAEXK@Z @ 0x69B25119
 * Callers:
 *     ?FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_OPTIONS@@@Z @ 0x69B1D280 (-FlashOperationManagerWindow@COperationStatusService@@UAGJKW4tagOPERATION_STATUS_SERVICE_TOAST_O.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::UI::Notifications::ToastNotification___Windows::UI::Notifications::IToastNotification____IInspectable___::_)(Windows::UI::Notifications::IToastNotification___IInspectable__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::UI::Notifications::ToastNotification___IInspectable_____lambda_df42acd428afba75028e3a03b882045c___1_Windows::UI::Notifications::IToastNotification___IInspectable___::Invoke @ 0x69B1DEE0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--Foundation--ITypedEventHandl.c)
 * Callees:
 *     <none>
 */

void __thiscall COperationStatusService::_FlashOperationManagerWindow(COperationStatusService *this, UINT uFlags)
{
  HWND HWND; // esi

  HWND = DirectUI::NativeHWNDHost::GetHWND(this);
  SetForegroundWindow(HWND);
  SetWindowPos(HWND, 0, 0, 0, 0, 0, uFlags);
  if ( IsIconic(HWND) )
    DirectUI::NativeHWNDHost::ShowWindow(this, 9);
}
