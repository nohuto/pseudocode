/*
 * XREFs of sub_1800BE0BC @ 0x1800BE0BC
 * Callers:
 *     sub_1800BEB94 @ 0x1800BEB94 (sub_1800BEB94.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_1800BE110 @ 0x1800BE110 (sub_1800BE110.c)
 */

__int64 __fastcall sub_1800BE0BC(__int64 a1, char a2)
{
  __int64 result; // rax

  if ( (a2 & 7) != 0 )
  {
    KillTimer(*(HWND *)(a1 + 632), 6uLL);
    *(_DWORD *)(a1 + 868) = 1;
    result = sub_1800BE110(a1, 212LL, 0LL);
  }
  *(_DWORD *)(a1 + 1320) = 0;
  return result;
}
