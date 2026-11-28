/*
 * XREFs of InitNetworkAddressControl @ 0x180297750
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __stdcall InitNetworkAddressControl()
{
  BOOL v0; // ebx
  tagWNDCLASSW WndClass; // [rsp+20h] [rbp-68h] BYREF

  v0 = 0;
  if ( qword_1807069A0 )
    return 1;
  if ( GetClassInfoW(0LL, L"EDIT", &WndClass) )
  {
    WndClass.style |= 0x4000u;
    qword_1807069A0 = (__int64)WndClass.lpfnWndProc;
    nIndex = WndClass.cbWndExtra;
    WndClass.lpfnWndProc = (WNDPROC)sub_180297610;
    WndClass.cbWndExtra += 8;
    WndClass.lpszClassName = L"msctls_netaddress";
    WndClass.hInstance = hInstance;
    WndClass.lpszMenuName = 0LL;
    if ( RegisterClassW(&WndClass) || GetLastError() == 1410 )
      return 1;
  }
  return v0;
}
