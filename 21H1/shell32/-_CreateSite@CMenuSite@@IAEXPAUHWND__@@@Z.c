/*
 * XREFs of ?_CreateSite@CMenuSite@@IAEXPAUHWND__@@@Z @ 0x69CD10C3
 * Callers:
 *     ?SetDeskBarSite@CMenuSite@@UAGJPAUIUnknown@@@Z @ 0x69CD0EF0 (-SetDeskBarSite@CMenuSite@@UAGJPAUIUnknown@@@Z.c)
 * Callees:
 *     _SHFusionCreateWindow@44 @ 0x698F0401 (_SHFusionCreateWindow@44.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMenuSite::_CreateSite(CMenuSite *this, HWND hWndParent)
{
  HWND *v3; // edi
  WNDCLASSW WndClass; // [esp+Ch] [ebp-2Ch] BYREF

  v3 = (HWND *)((char *)this + 32);
  if ( !*((_DWORD *)this + 8) )
  {
    WndClass.style = 0;
    WndClass.cbClsExtra = 0;
    WndClass.hIcon = 0;
    WndClass.lpszMenuName = 0;
    WndClass.lpfnWndProc = (WNDPROC)CImpWndProc::s_WndProc;
    WndClass.cbWndExtra = 4;
    WndClass.hInstance = g_hinst;
    WndClass.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
    WndClass.hbrBackground = (HBRUSH)5;
    WndClass.lpszClassName = L"MenuSite";
    RegisterClassW(&WndClass);
    *v3 = SHFusionCreateWindow(
            L"MenuSite",
            0,
            0x50000000u,
            0,
            0,
            0,
            0,
            hWndParent,
            0,
            g_hinst,
            this != 0 ? (char *)this + 28 : 0);
  }
}
