/*
 * XREFs of ?GetDefaultColumnState@CResultsFolder@@UAGJIPAK@Z @ 0x69BB2860
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_GetDetailsFolder@CResultsFolder@@AAEJXZ @ 0x69BB43DE (-_GetDetailsFolder@CResultsFolder@@AAEJXZ.c)
 *     ?_MapColIndex@CResultsFolder@@AAEHPAI@Z @ 0x69BB45E7 (-_MapColIndex@CResultsFolder@@AAEHPAI@Z.c)
 */

int __thiscall CResultsFolder::GetDefaultColumnState(
        CResultsFolder *ecx0,
        CResultsFolder *this,
        unsigned int a3,
        unsigned int *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, unsigned int *); // ecx
  unsigned int v6; // [esp+8h] [ebp-8h] BYREF

  v6 = a3;
  if ( CResultsFolder::_MapColIndex(ecx0, &v6) )
  {
    *a4 = dword_698283F8[7 * v6];
    return 0;
  }
  else
  {
    result = CResultsFolder::_GetDetailsFolder((CResultsFolder *)((char *)this - 16));
    if ( result >= 0 )
    {
      v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, unsigned int *))(**((_DWORD **)this + 17) + 64);
      return v5(v5, *((_DWORD *)this + 17), v6, a4);
    }
  }
  return result;
}
