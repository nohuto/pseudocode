/*
 * XREFs of sub_1800BEB94 @ 0x1800BEB94
 * Callers:
 *     sub_180074BD0 @ 0x180074BD0 (sub_180074BD0.c)
 *     sub_1800BEB70 @ 0x1800BEB70 (sub_1800BEB70.c)
 * Callees:
 *     <none>
 */

UINT_PTR __fastcall sub_1800BEB94(__int64 a1, int a2)
{
  UINT DoubleClickTime; // eax

  if ( *(_DWORD *)(a1 + 904) )
    return sub_1800BE0BC(a1, a2);
  *(_DWORD *)(a1 + 1320) |= a2;
  DoubleClickTime = GetDoubleClickTime();
  return SetTimer(*(HWND *)(a1 + 632), 6uLL, DoubleClickTime >> 1, 0LL);
}
