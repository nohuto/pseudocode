/*
 * XREFs of sub_180507BB0 @ 0x180507BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180507BB0(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 48) == 2 )
    *(_DWORD *)(a1 + 48) = 0;
  InvalidateRect(*(HWND *)(a1 + 8), 0LL, 1);
  UpdateWindow(*(HWND *)(a1 + 8));
  return 0LL;
}
