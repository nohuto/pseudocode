/*
 * XREFs of sub_18033980C @ 0x18033980C
 * Callers:
 *     sub_180326370 @ 0x180326370 (sub_180326370.c)
 *     sub_180339CFC @ 0x180339CFC (sub_180339CFC.c)
 * Callees:
 *     sub_180339878 @ 0x180339878 (sub_180339878.c)
 */

char __fastcall sub_18033980C(__int64 a1)
{
  char v2; // bl
  HDC WindowDC; // rax
  HDC v4; // rsi

  v2 = 0;
  WindowDC = GetWindowDC(*(HWND *)(a1 + 1456));
  v4 = WindowDC;
  if ( WindowDC )
  {
    v2 = sub_180339878(a1, WindowDC);
    ReleaseDC(*(HWND *)(a1 + 1456), v4);
  }
  return v2;
}
