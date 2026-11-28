/*
 * XREFs of ?GetDefaultColumn@CResultsFolder@@UAGJKPAK0@Z @ 0x69BB2820
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_GetDetailsFolder@CResultsFolder@@AAEJXZ @ 0x69BB43DE (-_GetDetailsFolder@CResultsFolder@@AAEJXZ.c)
 */

int __stdcall CResultsFolder::GetDefaultColumn(
        CResultsFolder *this,
        unsigned int a2,
        unsigned int *a3,
        unsigned int *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, unsigned int *, unsigned int *); // ecx

  result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 16));
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int *, unsigned int *))(**((_DWORD **)this + 17)
                                                                                            + 60);
    return v5(v5, *((_DWORD *)this + 17), a2, a3, a4);
  }
  return result;
}
