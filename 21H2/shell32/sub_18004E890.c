/*
 * XREFs of sub_18004E890 @ 0x18004E890
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E900 @ 0x18004E900 (sub_18004E900.c)
 *     sub_18004E9BC @ 0x18004E9BC (sub_18004E9BC.c)
 */

__int64 __fastcall sub_18004E890(__int64 a1, int a2, int a3)
{
  *(_DWORD *)(a1 + 192) = a3 & a2 | *(_DWORD *)(a1 + 192) & ~a2;
  if ( (a2 & 0x100) != 0 && *(_QWORD *)(a1 + 88) )
  {
    sub_18004E9BC(a1 - 112);
    sub_18004E900(a1 - 112);
    UpdateWindow(*(HWND *)(*(_QWORD *)(a1 + 88) + 16LL));
  }
  return 0LL;
}
