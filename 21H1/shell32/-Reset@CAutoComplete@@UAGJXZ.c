/*
 * XREFs of ?Reset@CAutoComplete@@UAGJXZ @ 0x69BA1090
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z @ 0x699060AC (--$_AllocArray@GVCTLocalAllocPolicy@@@@YGJPAXKIPAPAG@Z.c)
 */

int __thiscall CAutoComplete::Reset(void *ecx0, CAutoComplete *this)
{
  int result; // eax
  int v3; // ecx

  if ( *((_DWORD *)this + 299)
    || (result = _AllocArray<unsigned short,CTLocalAllocPolicy>((int)ecx0, 64, 0x824u, (_DWORD *)this + 299), result >= 0) )
  {
    GetWindowTextW(*((HWND *)this + 268), *((LPWSTR *)this + 299), 2084);
    v3 = *((_DWORD *)this + 298);
    if ( v3 )
    {
      return (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 20))(
               *(_DWORD *)(*(_DWORD *)v3 + 20),
               *((_DWORD *)this + 298));
    }
    else
    {
      result = (*(int (__thiscall **)(_DWORD, _DWORD, char *))(**((_DWORD **)this + 275) + 24))(
                 *(_DWORD *)(**((_DWORD **)this + 275) + 24),
                 *((_DWORD *)this + 275),
                 (char *)this + 1192);
      if ( result >= 0 )
        return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 298) + 20))(
                 *(_DWORD *)(**((_DWORD **)this + 298) + 20),
                 *((_DWORD *)this + 298));
    }
  }
  return result;
}
