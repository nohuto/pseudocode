/*
 * XREFs of sub_18004ED90 @ 0x18004ED90
 * Callers:
 *     sub_18004ECA0 @ 0x18004ECA0 (sub_18004ECA0.c)
 * Callees:
 *     <none>
 */

HPEN __fastcall sub_18004ED90(__int64 a1)
{
  COLORREF SysColor; // ebx
  COLORREF v3; // edi
  HPEN result; // rax

  SysColor = GetSysColor(20);
  v3 = GetSysColor(16);
  *(_QWORD *)(a1 + 72) = CreatePen(0, 1, SysColor);
  result = CreatePen(0, 1, v3);
  *(_QWORD *)(a1 + 80) = result;
  return result;
}
