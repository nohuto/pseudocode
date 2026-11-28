/*
 * XREFs of ?s_GetWindowAfter@CZOrderManager@@CGPAUHWND__@@PAU2@@Z @ 0x69C8FE5F
 * Callers:
 *     ?_FixZOrder@CZOrderManager@@AAEJ_N@Z @ 0x699157F3 (-_FixZOrder@CZOrderManager@@AAEJ_N@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CZOrderManager::s_GetWindowAfter(HWND this)
{
  HWND Window; // esi

  Window = GetWindow(this, 2u);
  if ( !Window || Window == GetShellWindow() )
    return 1;
  return (int)Window;
}
