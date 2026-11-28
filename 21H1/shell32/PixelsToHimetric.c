/*
 * XREFs of PixelsToHimetric @ 0x69B3A1E6
 * Callers:
 *     ?GetExtent@CMVPToken@@UAGJKPAUtagSIZE@@@Z @ 0x69B396A0 (-GetExtent@CMVPToken@@UAGJKPAUtagSIZE@@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall PixelsToHimetric(HDC hDC, _DWORD *a2, int *a3)
{
  HDC DC; // ebx
  int DeviceCaps; // esi
  int v5; // edi
  int result; // eax
  int v7; // [esp+4h] [ebp-8h]

  v7 = 0;
  DC = hDC;
  if ( !hDC || !GetDeviceCaps(hDC, 88) )
  {
    DC = GetDC(0);
    v7 = 1;
  }
  DeviceCaps = GetDeviceCaps(DC, 88);
  v5 = GetDeviceCaps(DC, 90);
  *a3 = ((DeviceCaps >> 1) + 2540 * *a2) / DeviceCaps;
  result = ((v5 >> 1) + 2540 * a2[1]) / v5;
  a3[1] = result;
  if ( v7 )
    return ReleaseDC(0, DC);
  return result;
}
