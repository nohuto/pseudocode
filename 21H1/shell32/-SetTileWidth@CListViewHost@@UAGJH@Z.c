/*
 * XREFs of ?SetTileWidth@CListViewHost@@UAGJH@Z @ 0x69C03770
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CListViewHost::SetTileWidth(CListViewHost *this, int a2)
{
  int v2; // ecx
  int v3; // edx
  unsigned int v5[10]; // [esp+4h] [ebp-2Ch] BYREF

  v2 = 0;
  v3 = *((_DWORD *)this + 123);
  *((_DWORD *)this + 154) = a2;
  if ( v3 )
  {
    memset(&v5[4], 0, 24);
    v5[3] = a2;
    v5[0] = 40;
    v5[1] = 1;
    v5[2] = 17;
    return (*(int (__thiscall **)(_DWORD, int, unsigned int *))(*(_DWORD *)v3 + 456))(
             *(_DWORD *)(*(_DWORD *)v3 + 456),
             v3,
             v5);
  }
  return v2;
}
