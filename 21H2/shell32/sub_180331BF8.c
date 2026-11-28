/*
 * XREFs of sub_180331BF8 @ 0x180331BF8
 * Callers:
 *     sub_18032E0F8 @ 0x18032E0F8 (sub_18032E0F8.c)
 *     sub_180331A08 @ 0x180331A08 (sub_180331A08.c)
 * Callees:
 *     sub_180331B54 @ 0x180331B54 (sub_180331B54.c)
 */

__int64 __fastcall sub_180331BF8(__int64 a1)
{
  unsigned int v2; // edi
  HDC WindowDC; // rax
  HDC v4; // rbx
  HGDIOBJ v5; // rbp

  v2 = 0;
  WindowDC = GetWindowDC(*(HWND *)(a1 + 1456));
  v4 = WindowDC;
  if ( WindowDC )
  {
    v5 = SelectObject(WindowDC, *(HGDIOBJ *)(a1 + 40));
    if ( v5 )
    {
      v2 = sub_180331B54(a1, v4);
      SelectObject(v4, v5);
    }
    ReleaseDC(*(HWND *)(a1 + 1456), v4);
  }
  return v2;
}
