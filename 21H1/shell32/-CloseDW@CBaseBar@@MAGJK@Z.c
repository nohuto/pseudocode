/*
 * XREFs of ?CloseDW@CBaseBar@@MAGJK@Z @ 0x69CDBFC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CBaseBar::CloseDW(CBaseBar *this, unsigned int a2)
{
  (*(void (__thiscall **)(_DWORD, char *, _DWORD))(*((_DWORD *)this + 2) + 20))(
    *(_DWORD *)(*((_DWORD *)this + 2) + 20),
    (char *)this + 8,
    0);
  if ( *((_DWORD *)this + 6) )
  {
    DestroyWindow(*((HWND *)this + 6));
    *((_DWORD *)this + 6) = 0;
  }
  return 0;
}
