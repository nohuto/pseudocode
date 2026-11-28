/*
 * XREFs of sub_180443F9C @ 0x180443F9C
 * Callers:
 *     sub_180443070 @ 0x180443070 (sub_180443070.c)
 *     sub_180443CA0 @ 0x180443CA0 (sub_180443CA0.c)
 * Callees:
 *     sub_1800164B0 @ 0x1800164B0 (sub_1800164B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180443F9C(HWND hWnd, __int64 a2)
{
  int v3; // ebx
  LPCWSTR lpString; // [rsp+20h] [rbp-18h] BYREF

  v3 = sub_1800164B0((__int64)hInstance, a2, (__int64)&lpString);
  if ( v3 >= 0 )
  {
    SetWindowTextW(hWnd, lpString);
    LocalFree((HLOCAL)lpString);
  }
  return (unsigned int)v3;
}
