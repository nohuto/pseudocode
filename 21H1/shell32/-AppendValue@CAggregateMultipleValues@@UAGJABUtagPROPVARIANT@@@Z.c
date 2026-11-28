/*
 * XREFs of ?AppendValue@CAggregateMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x69B38C90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?InsertValue@CAggregateMultipleValues@@UAGJHABUtagPROPVARIANT@@@Z @ 0x69B39C10 (-InsertValue@CAggregateMultipleValues@@UAGJHABUtagPROPVARIANT@@@Z.c)
 */

int __stdcall CAggregateMultipleValues::AppendValue(CAggregateMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD, unsigned int *); // ecx
  int result; // eax
  unsigned int v4; // [esp+Ch] [ebp-8h] BYREF

  v2 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 2) + 48);
  result = v2(v2, *((_DWORD *)this + 2), &v4);
  if ( result >= 0 )
    return CAggregateMultipleValues::InsertValue(this, v4, a2);
  return result;
}
