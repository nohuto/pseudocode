/*
 * XREFs of _lambda_d058d6578f71f4307da415a0a81a2fb0_::operator() @ 0x101BD317
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__stdcall_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_d058d6578f71f4307da415a0a81a2fb0___1_Windows::UI::Popups::IUICommand___::Invoke @ 0x101BD4C0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__stdcall_Windows--UI--Popups--IUIC_ea_101BD4C0.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _McGenEventWrite_EventWriteTransfer@20 @ 0x101A0D11 (_McGenEventWrite_EventWriteTransfer@20.c)
 */

int __thiscall lambda_d058d6578f71f4307da415a0a81a2fb0_::operator()(_DWORD *this, int a2)
{
  int v3; // ecx
  int v4; // esi
  _BYTE v6[16]; // [esp+8h] [ebp-14h] BYREF

  *(_DWORD *)(this[1] + 12) = 3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&AppList_HideItem_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v4 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(*(_DWORD *)*this + 36))(
         *(_DWORD *)(*(_DWORD *)*this + 36),
         *this,
         1);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      (int)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (const EVENT_DESCRIPTOR *)&AppList_HideItem_Stop,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return v4;
}
