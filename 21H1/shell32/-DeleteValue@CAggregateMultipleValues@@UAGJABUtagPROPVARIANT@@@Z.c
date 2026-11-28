/*
 * XREFs of ?DeleteValue@CAggregateMultipleValues@@UAGJABUtagPROPVARIANT@@@Z @ 0x69B39160
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_DeleteItem@8 @ 0x69959520 (_DSA_DeleteItem@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CAggregateMultipleValues::DeleteValue(CAggregateMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  int (__thiscall *v2)(_DWORD, _DWORD, const struct tagPROPVARIANT *, int *); // ecx
  int v3; // esi
  int i; // [esp+Ch] [ebp-8h] BYREF

  v2 = *(int (__thiscall **)(_DWORD, _DWORD, const struct tagPROPVARIANT *, int *))(**((_DWORD **)this + 2) + 28);
  v3 = v2(v2, *((_DWORD *)this + 2), a2, &i);
  if ( !v3 )
  {
    v3 = (*(int (__thiscall **)(_DWORD, _DWORD, const struct tagPROPVARIANT *))(**((_DWORD **)this + 2) + 40))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 40),
           *((_DWORD *)this + 2),
           a2);
    if ( v3 >= 0 )
      DSA_DeleteItem(*((HDSA *)this + 3), i);
  }
  return v3;
}
