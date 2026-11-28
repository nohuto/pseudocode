/*
 * XREFs of ?ItemCount@CDefView@@UAGJIPAH@Z @ 0x698B6020
 * Callers:
 *     ?_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z @ 0x69A4B57C (-_ExecuteRename@CDefView@@AAEJPAUIItem@@PBGKPAPAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CDefView::ItemCount(CDefView *this, char a2, int *a3)
{
  int v3; // ecx
  int v4; // edx
  int v5; // edi

  v3 = 0;
  v4 = -2147467259;
  *a3 = 0;
  v5 = *((_DWORD *)this + 194);
  if ( v5 )
  {
    if ( (a2 & 0xF) == 1 )
    {
      v3 = 1;
    }
    else if ( (a2 & 0xF) == 3 )
    {
      v3 = 2;
    }
    return (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v5 + 116))(
             *(_DWORD *)(*(_DWORD *)v5 + 116),
             v5,
             v3,
             a3);
  }
  return v4;
}
