/*
 * XREFs of ?_CreatePager@CSFToolbar@@MAEPAUHWND__@@PAU2@@Z @ 0x69CD8880
 * Callers:
 *     <none>
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 */

HWND __thiscall CSFToolbar::_CreatePager(CSFToolbar *this, HWND hWndParent)
{
  HWND v2; // esi
  HWND Window; // eax

  v2 = hWndParent;
  if ( (*((_DWORD *)this + 62) & 0x8000) == 0 )
  {
    Window = SHFusionCreateWindowEx(0, L"SysPager", 0, 0x46010000u, 0, 0, 0, 0, hWndParent, 0, g_hinst, 0);
    *((_DWORD *)this + 40) = Window;
    if ( Window )
      return Window;
  }
  return v2;
}
