/*
 * XREFs of ?GetShellFolder@CMenuBand@@UAGJPAKPAPAU_ITEMIDLIST_ABSOLUTE@@ABU_GUID@@PAPAX@Z @ 0x69CD4D90
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall CMenuBand::GetShellFolder(
        CMenuBand *this,
        unsigned int *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3,
        const struct _GUID *a4,
        void **a5)
{
  int result; // eax
  int v6; // ecx

  result = -2147467259;
  v6 = *((_DWORD *)this + 14);
  if ( v6 )
  {
    *a2 = *(_DWORD *)(v6 + 24);
    result = 0;
    if ( a5 )
      return (*(int (__thiscall **)(_DWORD, struct _ITEMIDLIST_ABSOLUTE **, const struct _GUID *, void **))(**((_DWORD **)this + 14) + 104))(
               *((_DWORD *)this + 14),
               a3,
               a4,
               a5);
  }
  return result;
}
