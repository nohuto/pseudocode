/*
 * XREFs of ?SetTransparentBackground@CListViewHost@@UAGJH@Z @ 0x699315D0
 * Callers:
 *     ?_SetViewColors@CDefView@@AAEXXZ @ 0x69930406 (-_SetViewColors@CDefView@@AAEXXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CListViewHost::SetTransparentBackground(CListViewHost *this, int a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD, int, int, _DWORD); // ecx

  v2 = *(int (__thiscall **)(_DWORD, _DWORD, int, int, _DWORD))(**((_DWORD **)this + 119) + 324);
  return v2(v2, *((_DWORD *)this + 119), 0x400000, a2 != 0 ? 0x400000 : 0, 0);
}
