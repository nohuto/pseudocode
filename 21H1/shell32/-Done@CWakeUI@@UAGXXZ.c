/*
 * XREFs of ?Done@CWakeUI@@UAGXXZ @ 0x69C42730
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

void __stdcall CWakeUI::Done(CWakeUI *this)
{
  *((_DWORD *)this + 8) = 0;
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 10) + 148))(
    *(_DWORD *)(**((_DWORD **)this + 10) + 148),
    *((_DWORD *)this + 10));
}
