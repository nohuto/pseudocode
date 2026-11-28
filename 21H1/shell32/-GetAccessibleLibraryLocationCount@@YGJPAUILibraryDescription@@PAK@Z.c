/*
 * XREFs of ?GetAccessibleLibraryLocationCount@@YGJPAUILibraryDescription@@PAK@Z @ 0x69A3E626
 * Callers:
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AAEJPAUIObjectCollection@@@Z @ 0x69A482CF (-_AddTryHarderForCurrentLibrary@CDefView@@AAEJPAUIObjectCollection@@@Z.c)
 *     ?IsNonEmptyLibrary@@YGHPAUIShellItem@@@Z @ 0x69A9AAA2 (-IsNonEmptyLibrary@@YGHPAUIShellItem@@@Z.c)
 *     ?ForceBrowserLayout@@YGXPAUILibraryDescription@@PAUIShellItem@@@Z @ 0x69CA4218 (-ForceBrowserLayout@@YGXPAUILibraryDescription@@PAUIShellItem@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z @ 0x69A416D5 (-IsLibraryLocationOwnedByAnotherMachine@@YGHPAUILocationDescription@@@Z.c)
 */

int __fastcall GetAccessibleLibraryLocationCount(int a1, _DWORD *a2)
{
  int v3; // edi
  int v4; // ebx
  struct ILocationDescription *v6; // [esp+0h] [ebp-1Ch]
  void *v9; // [esp+14h] [ebp-8h] BYREF

  v3 = (*(int (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a1 + 52))(*(_DWORD *)(*(_DWORD *)a1 + 52), a1, a2);
  v4 = *a2 - 1;
  if ( v3 < 0 )
    goto LABEL_9;
  do
  {
    if ( v4 < 0 )
      break;
    v3 = (*(int (__thiscall **)(_DWORD, int, int, void **))(*(_DWORD *)a1 + 56))(
           *(_DWORD *)(*(_DWORD *)a1 + 56),
           a1,
           v4,
           &v9);
    if ( v3 >= 0 )
    {
      if ( IsLibraryLocationOwnedByAnotherMachine(v6) )
        --*a2;
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v9 + 8))(*(_DWORD *)(*(_DWORD *)v9 + 8), v9);
    }
    --v4;
  }
  while ( v3 >= 0 );
  if ( v3 < 0 )
LABEL_9:
    *a2 = 0;
  return v3;
}
