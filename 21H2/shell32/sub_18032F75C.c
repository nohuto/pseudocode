/*
 * XREFs of sub_18032F75C @ 0x18032F75C
 * Callers:
 *     sub_180335B1C @ 0x180335B1C (sub_180335B1C.c)
 * Callees:
 *     sub_1803250F0 @ 0x1803250F0 (sub_1803250F0.c)
 */

int __fastcall sub_18032F75C(__int64 a1, HDC *a2, int a3, int a4, int cy)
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
    CompatibleBitmap = CreateCompatibleBitmap(*a2, a4, cy);
    v12 = CompatibleBitmap;
    if ( CompatibleBitmap )
    {
      v13 = SelectObject(v10, CompatibleBitmap);
      if ( v13 )
      {
        SendMessageW(*(HWND *)(a1 + 24), 0x318u, (WPARAM)v10, 4LL);
        sub_1803250F0(a1, *a2, v10, v12, v13, *(_BYTE *)(a1 + 32), a3);
      }
      DeleteObject(v12);
    }
    LODWORD(CompatibleDC) = DeleteDC(v10);
  }
  return (int)CompatibleDC;
}
