/*
 * XREFs of _InitNetworkAddressControl@0 @ 0x69AABCD0
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __stdcall InitNetworkAddressControl()
{
  BOOL v0; // esi
  tagWNDCLASSW WndClass; // [esp+4h] [ebp-2Ch] BYREF

  v0 = 0;
  if ( dword_69D46654 )
    return 1;
  if ( GetClassInfoW(0, L"EDIT", &WndClass) )
  {
    WndClass.style |= 0x4000u;
    dword_69D46654 = (int (__thiscall *)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD))WndClass.lpfnWndProc;
    nIndex = WndClass.cbWndExtra;
    WndClass.cbWndExtra += 4;
    WndClass.hInstance = g_hinst;
    WndClass.lpfnWndProc = (WNDPROC)CInputLimiterNetAddr::s_WndProc;
    WndClass.lpszClassName = L"msctls_netaddress";
    WndClass.lpszMenuName = 0;
    if ( RegisterClassW(&WndClass) || GetLastError() == 1410 )
      return 1;
  }
  return v0;
}
