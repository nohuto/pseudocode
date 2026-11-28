/*
 * XREFs of ?_InitSource@CAssocLocationElement@@MAEJXZ @ 0x69A70EC0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CAssocLocationElement::_InitSource(CAssocLocationElement *this)
{
  _DWORD *v1; // edi
  int v2; // edx
  int v3; // ebx
  int v5; // [esp+Ch] [ebp-8h] BYREF

  v1 = (_DWORD *)((char *)this + 12);
  v2 = *((_DWORD *)this + 3);
  if ( !v2 )
    return QuerySourceCreateFromKey(
             -2147483647,
             *((_DWORD *)this + 6),
             0,
             &_GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
             (char *)this + 12);
  v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD, int *))(*(_DWORD *)v2 + 40))(
         *(_DWORD *)(*(_DWORD *)v2 + 40),
         v2,
         *((_DWORD *)this + 6),
         &v5);
  if ( v3 >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)*v1 + 8))(*(_DWORD *)(*(_DWORD *)*v1 + 8), *v1);
    *v1 = v5;
  }
  return v3;
}
