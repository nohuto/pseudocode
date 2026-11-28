/*
 * XREFs of sub_18032F858 @ 0x18032F858
 * Callers:
 *     sub_180335B1C @ 0x180335B1C (sub_180335B1C.c)
 * Callees:
 *     sub_1803250F0 @ 0x1803250F0 (sub_1803250F0.c)
 *     sub_18032FC7C @ 0x18032FC7C (sub_18032FC7C.c)
 *     sub_18032FFFC @ 0x18032FFFC (sub_18032FFFC.c)
 */

int __fastcall sub_18032F858(__int64 a1, HDC *a2, int a3, unsigned int a4, unsigned int cy)
{
  HDC CompatibleDC; // rax
  HDC v10; // rbx
  HBITMAP CompatibleBitmap; // rax
  HBITMAP v12; // rdi
  HGDIOBJ v13; // rsi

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
        if ( (unsigned __int8)sub_18032FFFC(a1, a2, v10, a4, cy) )
        {
          sub_18032FC7C(a1, v10, a4, cy);
          sub_1803250F0(a1, *a2, v10, v12, v13, *(_BYTE *)(a1 + 32), a3);
        }
        else
        {
          SelectObject(v10, v13);
        }
      }
      DeleteObject(v12);
    }
    LODWORD(CompatibleDC) = DeleteDC(v10);
  }
  return (int)CompatibleDC;
}
