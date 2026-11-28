/*
 * XREFs of ?OnTailButtonDoubleClicked@PenEventsAdapter@@QEAAJPEAUIPenButtonListener@Input@Devices@Windows@ABI@@PEAUIPenTailButtonDoubleClickedEventArgs@3456@@Z @ 0x180359240
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180026194 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800E5AB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PenEventsAdapter::OnTailButtonDoubleClicked(
        PenEventsAdapter *this,
        struct ABI::Windows::Devices::Input::IPenButtonListener *a2,
        struct ABI::Windows::Devices::Input::IPenTailButtonDoubleClickedEventArgs *a3)
{
  int v4; // eax
  tagINPUT v6; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  memset(&v6, 0, sizeof(v6));
  SendInput(1u, &v6, 40);
  v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3));
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7E,
      (__int64)"shell\\twinui\\clicknote\\lib\\peneventsadapter.cpp",
      (const char *)(unsigned int)v4);
  return 0LL;
}
