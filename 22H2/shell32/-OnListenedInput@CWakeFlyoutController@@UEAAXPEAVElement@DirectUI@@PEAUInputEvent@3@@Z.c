/*
 * XREFs of ?OnListenedInput@CWakeFlyoutController@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1804A4710
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWakeFlyoutController::OnListenedInput(
        CWakeFlyoutController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  if ( (*((_DWORD *)a3 + 3) & 0xFFFFFFFD) == 0
    && *((_DWORD *)a3 + 4) == 1
    && *((_DWORD *)a3 + 5) == 2
    && (*((_WORD *)a3 + 16) == 13 || *((_WORD *)a3 + 16) == 27 || *((_WORD *)a3 + 16) == 32) )
  {
    (*(void (__fastcall **)(_QWORD, struct DirectUI::Element *))(**((_QWORD **)this + 1) + 40LL))(
      *((_QWORD *)this + 1),
      a2);
  }
}
