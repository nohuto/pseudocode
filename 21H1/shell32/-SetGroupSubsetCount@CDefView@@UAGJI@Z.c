/*
 * XREFs of ?SetGroupSubsetCount@CDefView@@UAGJI@Z @ 0x69A455F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::SetGroupSubsetCount(CDefView *this, unsigned int a2)
{
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 210) + 160))(
    *(_DWORD *)(**((_DWORD **)this + 210) + 160),
    *((_DWORD *)this + 210));
  (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int))(**((_DWORD **)this + 210) + 48))(
    *(_DWORD *)(**((_DWORD **)this + 210) + 48),
    *((_DWORD *)this + 210),
    a2);
  (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 210) + 36))(
    *(_DWORD *)(**((_DWORD **)this + 210) + 36),
    *((_DWORD *)this + 210),
    0x20000000,
    0x20000000);
  (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 210) + 164))(
    *(_DWORD *)(**((_DWORD **)this + 210) + 164),
    *((_DWORD *)this + 210));
  return 0;
}
