/*
 * XREFs of __Deletegloballocale @ 0x10127318
 * Callers:
 *     tidy_global @ 0x10127360 (tidy_global.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int (__thiscall ***__cdecl _Deletegloballocale(_DWORD *a1))(_DWORD, int)
{
  int (__thiscall ***result)(_DWORD, int); // eax

  result = (int (__thiscall ***)(_DWORD, int))a1;
  if ( *a1 )
  {
    result = (int (__thiscall ***)(_DWORD, int))(*(int (__thiscall **)(_DWORD))(*(_DWORD *)*a1 + 8))(*a1);
    if ( result )
      return (int (__thiscall ***)(_DWORD, int))(**result)(result, 1);
  }
  return result;
}
