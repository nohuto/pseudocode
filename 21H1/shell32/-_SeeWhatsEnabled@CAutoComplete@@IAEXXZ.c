/*
 * XREFs of ?_SeeWhatsEnabled@CAutoComplete@@IAEXXZ @ 0x698C1DBC
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IAEJIIJ@Z @ 0x698C1797 (-_EditWndProc@CAutoComplete@@IAEJIIJ@Z.c)
 *     ?_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z @ 0x698C1BB3 (-_CommonInit@CAutoComplete@@IAEJPAUHWND__@@PBG1@Z.c)
 *     ?SetOptions@CAutoComplete@@UAGJK@Z @ 0x698C1DA0 (-SetOptions@CAutoComplete@@UAGJK@Z.c)
 * Callees:
 *     ?Release@CAutoComplete@@UAGKXZ @ 0x698C0740 (-Release@CAutoComplete@@UAGKXZ.c)
 *     _SHFusionCreateWindowEx@48 @ 0x699528F7 (_SHFusionCreateWindowEx@48.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CAutoComplete::_SeeWhatsEnabled(CAutoComplete *this)
{
  HWND v2; // eax
  int Window; // eax
  WNDCLASSW WndClass; // [esp+Ch] [ebp-2Ch] BYREF

  v2 = (HWND)*((_DWORD *)this + 293);
  if ( (*((_BYTE *)this + 1160) & 1) != 0 )
  {
    if ( !v2 )
    {
      WndClass.cbClsExtra = 0;
      WndClass.hIcon = 0;
      WndClass.lpszMenuName = 0;
      WndClass.lpfnWndProc = (WNDPROC)CAutoComplete::s_DropDownWndProc;
      WndClass.cbWndExtra = 4;
      WndClass.hInstance = g_hinst;
      WndClass.hCursor = LoadCursorW(0, (LPCWSTR)0x7F00);
      WndClass.hbrBackground = (HBRUSH)6;
      WndClass.style = 133120;
      WndClass.lpszClassName = L"Auto-Suggest Dropdown";
      RegisterClassW(&WndClass);
      _InterlockedIncrement((volatile signed __int32 *)this + 8);
      Window = SHFusionCreateWindowEx(
                 0x8Cu,
                 L"Auto-Suggest Dropdown",
                 L"Internet Explorer",
                 0x82800000,
                 0,
                 0,
                 100,
                 *((_DWORD *)this + 308),
                 0,
                 0,
                 g_hinst,
                 this);
      *((_DWORD *)this + 293) = Window;
      if ( Window )
        *((_DWORD *)this + 289) &= ~4u;
      else
        CAutoComplete::Release(this);
    }
  }
  else if ( v2 )
  {
    if ( *((_DWORD *)this + 294) )
    {
      DestroyWindow(*((HWND *)this + 294));
      v2 = (HWND)*((_DWORD *)this + 293);
    }
    DestroyWindow(v2);
  }
}
