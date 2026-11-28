/*
 * XREFs of _lambda_eeffbef992c99e9daa3698ca398910bd_::operator() @ 0x104053F7
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_IDataTransferBrokerFetchHandler::_)(void)_::DelegateInvokeHelper_IDataTransferBrokerFetchHandler__lambda_eeffbef992c99e9daa3698ca398910bd___1_::Invoke @ 0x10405690 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_IDataTransferBrokerFetchH_ea_10405690.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

int __thiscall lambda_eeffbef992c99e9daa3698ca398910bd_::operator()(HWND *this)
{
  int v1; // ecx
  LPARAM v3[2]; // [esp+0h] [ebp-14h] BYREF

  PostMessageW(*this, 0x401u, 0LL, v3[0]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&ConnectCharm_ProximitySendSupportCheck_Stop,
      v1,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v3);
  return 0;
}
