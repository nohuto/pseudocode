/*
 * XREFs of ?GetObjectDDT@CMenuStaticToolbar@@UAEJKABU_GUID@@PAPAX@Z @ 0x69CE7070
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 */

int __thiscall CMenuStaticToolbar::GetObjectDDT(HWND *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  int v5; // esi
  int v6; // ecx
  int v7; // ecx
  __int128 v9; // [esp-8h] [ebp-4Ch]
  unsigned int v10[12]; // [esp+10h] [ebp-34h] BYREF

  v5 = -2147467259;
  *a4 = 0;
  if ( a2 == -32766 )
  {
    DWORD1(v9) = a4;
    LODWORD(v9) = 0;
    SendMessageW(this[34], 0x2004u, v9, *((LPARAM *)&v9 + 1));
  }
  else
  {
    DWORD1(v9) = 48;
    memset(v10, 0, *(size_t *)((char *)&v9 + 4));
    v6 = (int)*(this - 17);
    if ( v6 )
      v10[7] = v6 + 60;
    v10[5] = a2;
    v7 = *(_DWORD *)(v6 + 160);
    if ( v7 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, int, unsigned int *, int, const struct _GUID *, void **))(*(_DWORD *)v7 + 12))(
             *(_DWORD *)(*(_DWORD *)v7 + 12),
             v7,
             v10,
             7,
             a3,
             a4);
      if ( v5 == 1 )
        return -2147467259;
    }
  }
  return v5;
}
