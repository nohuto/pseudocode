/*
 * XREFs of sub_18032FFFC @ 0x18032FFFC
 * Callers:
 *     sub_18032F858 @ 0x18032F858 (sub_18032F858.c)
 * Callees:
 *     sub_180339878 @ 0x180339878 (sub_180339878.c)
 */

bool __fastcall sub_18032FFFC(__int64 a1, HDC *a2, HDC a3, int a4, int cy)
{
  bool v5; // bl
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rdi
  HGDIOBJ v12; // rsi

  v5 = 0;
  if ( *(_QWORD *)(a1 + 2024) || (sub_180339878(a1, *a2), *(_QWORD *)(a1 + 2024)) )
  {
    CompatibleDC = CreateCompatibleDC(*a2);
    hdcSrc = CompatibleDC;
    if ( CompatibleDC )
    {
      v12 = SelectObject(CompatibleDC, *(HGDIOBJ *)(a1 + 2024));
      if ( v12 )
      {
        v5 = BitBlt(a3, 0, 0, a4, cy, hdcSrc, 0, 0, 0xCC0020u);
        SelectObject(hdcSrc, v12);
      }
      DeleteDC(hdcSrc);
    }
  }
  return v5;
}
