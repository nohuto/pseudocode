/*
 * XREFs of ?s_WndProc@HostAppBackground@@CGJPAUHWND__@@IIJ@Z @ 0x103F7CD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall HostAppBackground::s_WndProc(HWND hWnd, UINT a2, WPARAM a3, LPARAM a4)
{
  int v4; // eax
  int v6; // [esp-10h] [ebp-10h]
  int v7; // [esp-Ch] [ebp-Ch]
  int SystemMetrics; // [esp-8h] [ebp-8h]

  if ( a2 != 126 )
    return DefWindowProcW(hWnd, a2, a3, a4);
  SystemMetrics = GetSystemMetrics(79);
  v7 = GetSystemMetrics(78);
  v6 = GetSystemMetrics(77);
  v4 = GetSystemMetrics(76);
  SetWindowPos(hWnd, 0, v4, v6, v7, SystemMetrics, 0x14u);
  return 0;
}
