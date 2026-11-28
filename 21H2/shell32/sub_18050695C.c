/*
 * XREFs of sub_18050695C @ 0x18050695C
 * Callers:
 *     sub_18014F8D4 @ 0x18014F8D4 (sub_18014F8D4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18050695C(HWND a1)
{
  HWND Window; // rbx

  Window = GetWindow(a1, 2u);
  if ( !Window || Window == GetShellWindow() )
    return 1LL;
  return (__int64)Window;
}
