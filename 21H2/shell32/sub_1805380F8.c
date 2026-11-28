/*
 * XREFs of sub_1805380F8 @ 0x1805380F8
 * Callers:
 *     sub_180212030 @ 0x180212030 (sub_180212030.c)
 *     sub_18043A3D4 @ 0x18043A3D4 (sub_18043A3D4.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1805380F8(HMENU hMenu, int a2, int a3, int a4, int a5, HWND hWnd, int a7, int a8)
{
  unsigned int v9; // ebx
  int SystemMetrics; // eax
  int v13; // edx

  v9 = a2 & 0xFFFF7FF7;
  SystemMetrics = GetSystemMetrics(40);
  if ( a8 )
    v13 = SystemMetrics != 0 ? 0x8000 : 32776;
  else
    v13 = SystemMetrics != 0 ? 8 : 0;
  return TrackPopupMenu(hMenu, v9 | v13, a3, a4, 0, hWnd, 0LL);
}
