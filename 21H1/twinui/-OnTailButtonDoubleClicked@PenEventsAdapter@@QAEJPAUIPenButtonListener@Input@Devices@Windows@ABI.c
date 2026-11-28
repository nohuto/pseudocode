/*
 * XREFs of ?OnTailButtonDoubleClicked@PenEventsAdapter@@QAEJPAUIPenButtonListener@Input@Devices@Windows@ABI@@PAUIPenTailButtonDoubleClickedEventArgs@3456@@Z @ 0x10352850
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall PenEventsAdapter::OnTailButtonDoubleClicked(
        PenEventsAdapter *this,
        struct ABI::Windows::Devices::Input::IPenButtonListener *a2,
        struct ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs *a3)
{
  void *v4; // eax
  unsigned int v6; // [esp+4h] [ebp-1Ch] BYREF
  const char *v7; // [esp+8h] [ebp-18h]
  int v8; // [esp+Ch] [ebp-14h]
  int v9; // [esp+10h] [ebp-10h]
  int v10; // [esp+14h] [ebp-Ch]
  int v11; // [esp+18h] [ebp-8h]
  int v12; // [esp+1Ch] [ebp-4h]
  void *retaddr; // [esp+24h] [ebp+4h]

  v7 = 0;
  v8 = 0;
  v9 = 0;
  v11 = 0;
  v12 = 0;
  v6 = 0;
  v10 = 0;
  SendInput(1u, (LPINPUT)&v6, 28);
  v4 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 4) + 12))(
                 *(_DWORD *)(**((_DWORD **)this + 4) + 12),
                 *((_DWORD *)this + 4));
  if ( (int)v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
      v4,
      v6,
      v7,
      v8);
  return 0;
}
