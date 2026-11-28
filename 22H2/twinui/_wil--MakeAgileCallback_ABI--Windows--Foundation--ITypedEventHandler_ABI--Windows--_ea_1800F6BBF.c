/*
 * XREFs of _wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs____PenEventsAdapter___long_(__cdecl_PenEventsAdapter::_)(ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs__)__::_1_::dtor$0 @ 0x1800F6BBF
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ @ 0x18012D4B4 (--1-$ComPtr@VComponentUIPlugin@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall wil::MakeAgileCallback_ABI::Windows::Foundation::ITypedEventHandler_ABI::Windows::Devices::Input::PenButtonListener___ABI::Windows::Devices::Input::PenTailButtonDoubleClickedEventArgs____PenEventsAdapter___long____cdecl_PenEventsAdapter::___ABI::Windows::Devices::Input::IPenButtonListener___ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs_____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<ComponentUIPlugin>::~ComPtr<ComponentUIPlugin>(*(_QWORD *)(a2 + 96));
  }
  return result;
}
