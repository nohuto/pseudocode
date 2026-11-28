/*
 * XREFs of sub_1805722F0 @ 0x1805722F0
 * Callers:
 *     sub_180160CD0 @ 0x180160CD0 (sub_180160CD0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805722F0(__int64 a1, UINT_PTR a2)
{
  if ( a2 == 32772 )
  {
    KillTimer(*(HWND *)(a1 + 240), 0x8004uLL);
    *(_DWORD *)(a1 + 496) &= ~0x20u;
  }
  else
  {
    if ( a2 != 32774 )
      return sub_18056C040(a1 + 376, a2);
    KillTimer(*(HWND *)(a1 + 240), 0x8006uLL);
    *(_DWORD *)(a1 + 496) &= ~0x40u;
  }
  return 1LL;
}
