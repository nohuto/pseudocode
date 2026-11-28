/*
 * XREFs of sub_1803520EC @ 0x1803520EC
 * Callers:
 *     sub_180351230 @ 0x180351230 (sub_180351230.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803520EC(HDC hDC, _DWORD *a2, int *a3)
{
  int v3; // esi
  HDC DC; // rdi
  int DeviceCaps; // ebx
  int v8; // eax
  int result; // eax

  v3 = 0;
  DC = hDC;
  if ( !hDC || !GetDeviceCaps(hDC, 88) )
  {
    DC = GetDC(0LL);
    v3 = 1;
  }
  DeviceCaps = GetDeviceCaps(DC, 88);
  v8 = GetDeviceCaps(DC, 90);
  *a3 = ((DeviceCaps >> 1) + 2540 * *a2) / DeviceCaps;
  result = ((v8 >> 1) + 2540 * a2[1]) / v8;
  a3[1] = result;
  if ( v3 )
    return ReleaseDC(0LL, DC);
  return result;
}
