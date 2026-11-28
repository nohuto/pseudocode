/*
 * XREFs of sub_18051BA80 @ 0x18051BA80
 * Callers:
 *     sub_18051E260 @ 0x18051E260 (sub_18051E260.c)
 * Callees:
 *     <none>
 */

__int64 sub_18051BA80()
{
  unsigned int v0; // edi
  HDC DC; // rax
  HDC v2; // rsi
  int DeviceCaps; // ebx
  int v4; // edi

  v0 = 22;
  DC = GetDC(0LL);
  v2 = DC;
  if ( DC )
  {
    DeviceCaps = GetDeviceCaps(DC, 88);
    v4 = MulDiv(8, 96, DeviceCaps);
    v0 = MulDiv(16, DeviceCaps, 96) + v4;
    ReleaseDC(0LL, v2);
  }
  return v0;
}
