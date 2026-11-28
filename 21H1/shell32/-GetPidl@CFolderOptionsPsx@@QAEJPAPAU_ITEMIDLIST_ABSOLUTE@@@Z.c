/*
 * XREFs of ?GetPidl@CFolderOptionsPsx@@QAEJPAPAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69C957F2
 * Callers:
 *     ?AdvancedDlgInit@@YGHPAUHWND__@@J@Z @ 0x69C952B0 (-AdvancedDlgInit@@YGHPAUHWND__@@J@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CFolderOptionsPsx::GetPidl(CFolderOptionsPsx *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  int result; // eax
  int v3; // ecx

  result = -2147467259;
  *a2 = 0;
  v3 = *((_DWORD *)this + 6);
  if ( v3 )
    return (*(int (__thiscall **)(_DWORD, int, struct _ITEMIDLIST_ABSOLUTE **))(*(_DWORD *)v3 + 56))(
             *(_DWORD *)(*(_DWORD *)v3 + 56),
             v3,
             a2);
  return result;
}
