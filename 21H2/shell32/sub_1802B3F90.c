/*
 * XREFs of sub_1802B3F90 @ 0x1802B3F90
 * Callers:
 *     sub_1802B3F50 @ 0x1802B3F50 (sub_1802B3F50.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802374E0 @ 0x1802374E0 (sub_1802374E0.c)
 */

__int64 __fastcall sub_1802B3F90(__int64 a1, BYTE *a2)
{
  int v3; // ebx
  WCHAR lParam[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = sub_180093F10((char *)lParam, 260LL, (const char *)L"SOFTWARE\\Clients\\%s", a1);
  if ( v3 >= 0 )
  {
    v3 = sub_1802374E0(HKEY_CURRENT_USER, lParam, 0LL, a2);
    if ( v3 >= 0 )
      SHSendMessageBroadcastW(0x1Au, 0LL, (LPARAM)lParam);
  }
  return (unsigned int)v3;
}
