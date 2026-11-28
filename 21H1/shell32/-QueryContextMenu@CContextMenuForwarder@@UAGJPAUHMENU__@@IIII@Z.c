/*
 * XREFs of ?QueryContextMenu@CContextMenuForwarder@@UAGJPAUHMENU__@@IIII@Z @ 0x69BB3910
 * Callers:
 *     ?QueryContextMenu@CContextMenuWithoutVerbs@@UAGJPAUHMENU__@@IIII@Z @ 0x69CB6DB0 (-QueryContextMenu@CContextMenuWithoutVerbs@@UAGJPAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CContextMenuForwarder::QueryContextMenu(
        CContextMenuForwarder *this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  int v6; // ecx

  v6 = *((_DWORD *)this + 10);
  if ( v6 )
    return (*(int (__thiscall **)(_DWORD, int, HMENU, unsigned int, unsigned int, unsigned int, unsigned int))(*(_DWORD *)v6 + 12))(
             *(_DWORD *)(*(_DWORD *)v6 + 12),
             v6,
             a2,
             a3,
             a4,
             a5,
             a6);
  else
    return -2147467259;
}
