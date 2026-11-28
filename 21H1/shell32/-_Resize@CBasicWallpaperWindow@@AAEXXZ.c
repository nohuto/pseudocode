/*
 * XREFs of ?_Resize@CBasicWallpaperWindow@@AAEXXZ @ 0x69C8F12A
 * Callers:
 *     ?_Init@CBasicWallpaperWindow@@AAEJXZ @ 0x69C8EE7E (-_Init@CBasicWallpaperWindow@@AAEJXZ.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x69C8F9F0 (-v_WndProc@CBasicWallpaperWindow@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CBasicWallpaperWindow::_Resize(HWND *this)
{
  int SystemMetrics; // ebx
  int v2; // edi
  int v3; // esi
  int v4; // eax

  SystemMetrics = GetSystemMetrics(79);
  v2 = GetSystemMetrics(78);
  v3 = GetSystemMetrics(77);
  v4 = GetSystemMetrics(76);
  SetWindowPos(this[1], (HWND)1, v4, v3, v2, SystemMetrics, 0x10u);
}
