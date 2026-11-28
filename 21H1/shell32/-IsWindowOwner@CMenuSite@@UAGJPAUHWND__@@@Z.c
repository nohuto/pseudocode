/*
 * XREFs of ?IsWindowOwner@CMenuSite@@UAGJPAUHWND__@@@Z @ 0x69CD0D20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

BOOL __stdcall CMenuSite::IsWindowOwner(CMenuSite *this, HWND a2)
{
  int v2; // ecx
  BOOL result; // eax

  result = 0;
  if ( *((HWND *)this + 3) != a2 )
  {
    v2 = *((_DWORD *)this + 7);
    if ( !v2
      || (*(int (__thiscall **)(_DWORD, int, HWND))(*(_DWORD *)v2 + 16))(*(_DWORD *)(*(_DWORD *)v2 + 16), v2, a2) == 1 )
    {
      return 1;
    }
  }
  return result;
}
