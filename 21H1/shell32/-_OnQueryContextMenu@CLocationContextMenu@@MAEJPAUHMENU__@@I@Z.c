/*
 * XREFs of ?_OnQueryContextMenu@CLocationContextMenu@@MAEJPAUHMENU__@@I@Z @ 0x69CA7FA0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CLocationContextMenu::_OnQueryContextMenu(_DWORD *hMenu, HMENU hMenua, unsigned int a3)
{
  int v3; // ecx
  int v5; // [esp+8h] [ebp-8h] BYREF

  v3 = hMenu[8];
  v5 = 32;
  if ( (*(int (__thiscall **)(_DWORD, int, int, int *))(*(_DWORD *)v3 + 24))(
         *(_DWORD *)(*(_DWORD *)v3 + 24),
         v3,
         32,
         &v5) >= 0
    && (v5 & 0x20) == 0 )
  {
    DeleteMenu(hMenua, 0x11u, 0);
  }
  return 0;
}
