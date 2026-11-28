/*
 * XREFs of ?GhostSelectedItems@CListViewHost@@UAGJH@Z @ 0x69C025E0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CListViewHost::GhostSelectedItems(CListViewHost *this, int a2)
{
  int v2; // ecx
  int v3; // edi
  int i; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, int, int, int); // ecx
  int (__thiscall *v6)(_DWORD, _DWORD, unsigned int, int, int, unsigned int *); // esi
  unsigned int v8; // [esp+Ch] [ebp-Ch] BYREF
  int v9; // [esp+10h] [ebp-8h]

  v2 = *((_DWORD *)this + 119);
  v3 = 1;
  if ( !a2 )
    return (*(int (__thiscall **)(_DWORD, int, int, int, int, _DWORD))(*(_DWORD *)v2 + 80))(
             *(_DWORD *)(*(_DWORD *)v2 + 80),
             v2,
             -1,
             -1,
             4,
             0);
  v8 = -1;
  v9 = -1;
  for ( i = (*(int (__thiscall **)(_DWORD, int, int, int, int, unsigned int *))(*(_DWORD *)v2 + 164))(
              *(_DWORD *)(*(_DWORD *)v2 + 164),
              v2,
              -1,
              -1,
              4098,
              &v8); i >= 0; i = v6(v6, *((_DWORD *)this + 119), v8, v9, 4098, &v8) )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int, int, int))(**((_DWORD **)this + 119) + 80);
    v3 = v5(v5, *((_DWORD *)this + 119), v8, v9, 4, 4);
    v6 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int, int, unsigned int *))(**((_DWORD **)this + 119) + 164);
  }
  return v3;
}
