/*
 * XREFs of ?OnListenedInput@CWakeFlyoutController@@UAEXPAVElement@DirectUI@@PAUInputEvent@3@@Z @ 0x69C42850
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CWakeFlyoutController::OnListenedInput(
        CWakeFlyoutController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::InputEvent *a3)
{
  int v4; // ecx

  if ( (!*((_DWORD *)a3 + 2) || *((_DWORD *)a3 + 2) == 2) && *((_DWORD *)a3 + 3) == 1 && *((_DWORD *)a3 + 4) == 2 )
  {
    v4 = *((unsigned __int16 *)a3 + 12);
    if ( v4 == 13 || v4 == 27 || *((_WORD *)a3 + 12) == 32 )
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 20))(
        *(_DWORD *)(**((_DWORD **)this + 1) + 20),
        *((_DWORD *)this + 1));
  }
}
