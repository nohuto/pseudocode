/*
 * XREFs of ?GetScope@CScopeDialog@@UAGJABU_GUID@@PAPAX@Z @ 0x69A55170
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CScopeDialog::GetScope(CScopeDialog *this, const struct _GUID *a2, void **a3)
{
  int v3; // ebx
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int *); // ecx
  unsigned int v6; // [esp+10h] [ebp-8h] BYREF

  v3 = -2147467259;
  *a3 = 0;
  if ( *((_DWORD *)this + 19) )
  {
    v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 18) + 12);
    if ( v4(v4, *((_DWORD *)this + 18), &v6) >= 0 )
    {
      if ( v6 )
        return (***((int (__thiscall ****)(_DWORD, _DWORD, const struct _GUID *, void **))this + 19))(
                 ***((_DWORD ***)this + 19),
                 *((_DWORD *)this + 19),
                 a2,
                 a3);
    }
  }
  return v3;
}
