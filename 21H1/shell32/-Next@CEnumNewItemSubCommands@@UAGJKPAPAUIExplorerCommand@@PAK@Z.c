/*
 * XREFs of ?Next@CEnumNewItemSubCommands@@UAGJKPAPAUIExplorerCommand@@PAK@Z @ 0x69C77FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AAEJXZ @ 0x69C7A8CD (-_EnsureSubCommandCollection@CEnumNewItemSubCommands@@AAEJXZ.c)
 */

int __stdcall CEnumNewItemSubCommands::Next(
        CEnumNewItemSubCommands *this,
        unsigned int a2,
        struct IExplorerCommand **a3,
        unsigned int *a4)
{
  int result; // eax
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int, GUID *, struct IExplorerCommand **, unsigned int *); // ecx

  *a3 = 0;
  if ( a4 )
    *a4 = 0;
  result = CEnumNewItemSubCommands::_EnsureSubCommandCollection((CEnumNewItemSubCommands *)((char *)this - 8));
  if ( result >= 0 )
  {
    v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, GUID *, struct IExplorerCommand **, unsigned int *))(**((_DWORD **)this + 2) + 12);
    return v5(v5, *((_DWORD *)this + 2), a2, &_GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a3, a4);
  }
  return result;
}
