/*
 * XREFs of ?get_accChildCount@CAccessible@@UAGJPAJ@Z @ 0x69CDDE80
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CAccessible::get_accChildCount(CAccessible *this, int *a2)
{
  int v3; // esi
  int v4; // eax
  int v5; // ecx
  LPARAM v6; // [esp+0h] [ebp-Ch]
  LPARAM v7; // [esp+0h] [ebp-Ch]

  *a2 = 0;
  if ( ((*((_DWORD *)this + 18) >> 1) & 7) != 1 )
  {
    if ( ((*((_DWORD *)this + 18) >> 1) & 7) == 2 )
    {
      v3 = SendMessageW((HWND)*(_DWORD *)(*((_DWORD *)this + 10) + 8), 0x418u, 0LL, v6);
      v4 = SendMessageW((HWND)*(_DWORD *)(*((_DWORD *)this + 9) + 8), 0x418u, 0LL, v7);
      if ( *((_DWORD *)this + 10) != *((_DWORD *)this + 9) )
        v3 += v4;
      *a2 = v3;
    }
    else if ( ((*((_DWORD *)this + 18) >> 1) & 7) == 4
           && ((*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 13) + 60))(
                 *((_DWORD *)this + 13),
                 *((_DWORD *)this + 17)) & 8) != 0 )
    {
      *a2 = 1;
    }
    return 0;
  }
  v5 = *((_DWORD *)this + 5);
  if ( !v5 )
    return 0;
  return (*(int (__thiscall **)(_DWORD, int, int *))(*(_DWORD *)v5 + 32))(*(_DWORD *)(*(_DWORD *)v5 + 32), v5, a2);
}
