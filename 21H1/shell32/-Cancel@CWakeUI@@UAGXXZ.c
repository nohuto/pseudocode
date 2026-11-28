/*
 * XREFs of ?Cancel@CWakeUI@@UAGXXZ @ 0x69C42660
 * Callers:
 *     ?OnDismissCommand@CWakeUI@@QAEJPAUIPopupWindow@@PAUIPopupCommand@@@Z @ 0x69C427E0 (-OnDismissCommand@CWakeUI@@QAEJPAUIPopupWindow@@PAUIPopupCommand@@@Z.c)
 *     ?OnDismissEvent@CWakeUI@@QAEJPAUIPopupWindow@@@Z @ 0x69C427F0 (-OnDismissEvent@CWakeUI@@QAEJPAUIPopupWindow@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall CWakeUI::Cancel(CWakeUI *this)
{
  if ( *((_DWORD *)this + 8) == -2147467259 )
    *((_DWORD *)this + 8) = -2147023673;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 148))(
    *(_DWORD *)(**((_DWORD **)this + 10) + 148),
    *((_DWORD *)this + 10));
}
