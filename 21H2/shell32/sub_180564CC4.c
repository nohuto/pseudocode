/*
 * XREFs of sub_180564CC4 @ 0x180564CC4
 * Callers:
 *     sub_180554070 @ 0x180554070 (sub_180554070.c)
 *     sub_180555CD0 @ 0x180555CD0 (sub_180555CD0.c)
 *     sub_18056E1B0 @ 0x18056E1B0 (sub_18056E1B0.c)
 *     sub_1805741C0 @ 0x1805741C0 (sub_1805741C0.c)
 * Callees:
 *     sub_180564C78 @ 0x180564C78 (sub_180564C78.c)
 */

__int64 __fastcall sub_180564CC4(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 240) && (*(_DWORD *)(a1 + 368) & 0x40000) != 0 )
    sub_180564C78(a1);
  return sub_18004F618((HWND *)(a1 + 16));
}
