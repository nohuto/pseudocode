/*
 * XREFs of ?_RestoreAllGhostedFileView@CDefView@@AAEXH@Z @ 0x69A51084
 * Callers:
 *     ?_OnClipboardChange@CDefView@@AAEJXZ @ 0x69A4F38B (-_OnClipboardChange@CDefView@@AAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __thiscall CDefView::_RestoreAllGhostedFileView(CDefView *this, int a2)
{
  int v2; // ecx

  v2 = *((_DWORD *)this + 195);
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int, _DWORD))(*(_DWORD *)v2 + 176))(*(_DWORD *)(*(_DWORD *)v2 + 176), v2, 0);
}
