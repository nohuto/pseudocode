/*
 * XREFs of sub_1805058D4 @ 0x1805058D4
 * Callers:
 *     sub_1805055E0 @ 0x1805055E0 (sub_1805055E0.c)
 *     sub_1805063B0 @ 0x1805063B0 (sub_1805063B0.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_1805058D4(__int64 a1)
{
  int cy; // esi
  int SystemMetrics; // edi
  int v4; // ebx
  int v5; // eax

  cy = GetSystemMetrics(79);
  SystemMetrics = GetSystemMetrics(78);
  v4 = GetSystemMetrics(77);
  v5 = GetSystemMetrics(76);
  return SetWindowPos(*(HWND *)(a1 + 8), (HWND)1, v5, v4, SystemMetrics, cy, 0x10u);
}
