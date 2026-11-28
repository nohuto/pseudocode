/*
 * XREFs of sub_1804C3120 @ 0x1804C3120
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1804C3120(__int64 a1, int a2)
{
  HWND v2; // rcx

  v2 = *(HWND *)(a1 + 56);
  if ( v2 )
  {
    if ( a2 )
      KillTimer(v2, 1uLL);
    else
      SetTimer(v2, 1uLL, 0x493E0u, 0LL);
  }
  return 0LL;
}
