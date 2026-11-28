/*
 * XREFs of sub_180330100 @ 0x180330100
 * Callers:
 *     sub_18032F9D8 @ 0x18032F9D8 (sub_18032F9D8.c)
 * Callees:
 *     sub_1803301F4 @ 0x1803301F4 (sub_1803301F4.c)
 */

int __fastcall sub_180330100(__int64 a1, HDC *a2, unsigned int a3, int a4, int cy)
{
  HDC CompatibleDC; // rax
  HDC v10; // rbx
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v12; // rdi
  HGDIOBJ v13; // rbp

  CompatibleDC = CreateCompatibleDC(*a2);
  v10 = CompatibleDC;
  if ( CompatibleDC )
  {
    CompatibleBitmap = CreateCompatibleBitmap(*a2, a3 + a4, cy);
    v12 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      v13 = SelectObject(v10, CompatibleBitmap);
      if ( v13 )
      {
        sub_1803301F4(a1, a2, v10, a3, a4, cy);
        SelectObject(v10, v13);
      }
      DeleteObject(v12);
    }
    LODWORD(CompatibleDC) = DeleteDC(v10);
  }
  return (int)CompatibleDC;
}
