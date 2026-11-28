/*
 * XREFs of ?_CreatePager@CMenuStaticToolbar@@IAEPAUHWND__@@PAU2@@Z @ 0x69CE74BC
 * Callers:
 *     ?CreateToolbar@CMenuStaticToolbar@@UAEJPAUHWND__@@@Z @ 0x698D0A40 (-CreateToolbar@CMenuStaticToolbar@@UAEJPAUHWND__@@@Z.c)
 * Callees:
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 */

HWND __thiscall CMenuStaticToolbar::_CreatePager(CMenuStaticToolbar *this, HWND hWndParent)
{
  HWND v2; // edi
  HWND Window; // eax

  v2 = hWndParent;
  Window = SHFusionCreateWindowEx(0, L"SysPager", 0, 0x46010000u, 0, 0, 0, 0, hWndParent, 0, g_hinst, 0);
  *((_DWORD *)this + 56) = Window;
  if ( Window )
    return Window;
  return v2;
}
