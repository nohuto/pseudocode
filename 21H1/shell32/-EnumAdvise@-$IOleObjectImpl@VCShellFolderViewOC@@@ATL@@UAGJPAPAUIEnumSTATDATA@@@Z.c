/*
 * XREFs of ?EnumAdvise@?$IOleObjectImpl@VCShellFolderViewOC@@@ATL@@UAGJPAPAUIEnumSTATDATA@@@Z @ 0x69C7F390
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __stdcall ATL::IOleObjectImpl<CShellFolderViewOC>::EnumAdvise(int a1, unsigned int a2)
{
  int v2; // edx
  int v3; // ecx

  v2 = -2147467259;
  v3 = *(_DWORD *)(a1 != 0 ? a1 - 148 + 0x2C : 44);
  if ( v3 )
    return (*(int (__fastcall **)(_DWORD, int, int, unsigned int))(*(_DWORD *)v3 + 20))(
             *(_DWORD *)(*(_DWORD *)v3 + 20),
             -2147467259,
             v3,
             a2);
  return v2;
}
