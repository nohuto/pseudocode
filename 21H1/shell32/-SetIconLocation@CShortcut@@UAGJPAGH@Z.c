/*
 * XREFs of ?SetIconLocation@CShortcut@@UAGJPAGH@Z @ 0x69CCD5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CShortcut::SetIconLocation(CShortcut *this, unsigned __int16 *a2, int a3)
{
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned __int16 *, int); // ecx

  if ( *((_DWORD *)this + 2) )
    return -2147024891;
  v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned __int16 *, int))(**((_DWORD **)this + 10) + 68);
  return v4(v4, *((_DWORD *)this + 10), a2, a3);
}
