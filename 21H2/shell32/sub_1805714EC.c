/*
 * XREFs of sub_1805714EC @ 0x1805714EC
 * Callers:
 *     sub_180571B40 @ 0x180571B40 (sub_180571B40.c)
 *     sub_180571EA0 @ 0x180571EA0 (sub_180571EA0.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1805714EC(__int64 a1, int a2)
{
  LRESULT result; // rax

  result = *(_QWORD *)(a1 + 416);
  if ( *(int *)(result + 156) >= 0 )
  {
    SendMessageW(*(HWND *)(a1 + 240), 0x406u, *(int *)(result + 156), 0LL);
    result = *(_QWORD *)(a1 + 416);
    *(_DWORD *)(result + 156) = -1;
  }
  if ( (*(_BYTE *)(a1 + 496) & 0x20) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 416) + 156LL) = a2;
    return SendMessageW(*(HWND *)(a1 + 240), 0x406u, *(int *)(*(_QWORD *)(a1 + 416) + 156LL), 1LL);
  }
  return result;
}
