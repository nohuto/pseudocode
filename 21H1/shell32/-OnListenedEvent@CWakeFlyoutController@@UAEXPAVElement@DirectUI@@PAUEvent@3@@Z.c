/*
 * XREFs of ?OnListenedEvent@CWakeFlyoutController@@UAEXPAVElement@DirectUI@@PAUEvent@3@@Z @ 0x69C42800
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??8@YG_NABVUID@@ABQ6G?AV0@XZ@Z @ 0x698F2DC6 (--8@YG_NABVUID@@ABQ6G-AV0@XZ@Z.c)
 */

void __thiscall CWakeFlyoutController::OnListenedEvent(
        CWakeFlyoutController *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Event *a3)
{
  int v4; // [esp+4h] [ebp-4h] BYREF

  if ( *((_DWORD *)a3 + 3) == 2 )
  {
    v4 = DirectUI::TouchButton::Click;
    if ( operator==((_DWORD *)a3 + 1, &v4) )
      (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 1) + 20))(
        *(_DWORD *)(**((_DWORD **)this + 1) + 20),
        *((_DWORD *)this + 1));
  }
}
