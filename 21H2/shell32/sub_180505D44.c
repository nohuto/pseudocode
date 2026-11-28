/*
 * XREFs of sub_180505D44 @ 0x180505D44
 * Callers:
 *     sub_1800A8640 @ 0x1800A8640 (sub_1800A8640.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180505D44(HGDIOBJ h, HDC hdc, _DWORD *a3, int *a4)
{
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v10; // rdi

  CompatibleDC = CreateCompatibleDC(0LL);
  hdcSrc = CompatibleDC;
  if ( CompatibleDC )
  {
    v10 = SelectObject(CompatibleDC, h);
    if ( v10 )
    {
      BitBlt(hdc, *a4, a4[1], a4[2] - *a4, a4[3] - a4[1], hdcSrc, *a4 - *a3, a4[1] - a3[1], 0xCC0020u);
      SelectObject(hdcSrc, v10);
    }
    LODWORD(CompatibleDC) = DeleteObject(hdcSrc);
  }
  return (int)CompatibleDC;
}
