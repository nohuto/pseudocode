/*
 * XREFs of sub_1802AADC0 @ 0x1802AADC0
 * Callers:
 *     sub_1802AB020 @ 0x1802AB020 (sub_1802AB020.c)
 *     sub_1802ABB24 @ 0x1802ABB24 (sub_1802ABB24.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1802AADC0(__int64 a1, WCHAR *a2)
{
  WCHAR Buffer[104]; // [rsp+20h] [rbp-E8h] BYREF

  if ( (unsigned __int64)a2 < 0x10000 )
  {
    LoadStringW(hInstance, (unsigned __int16)a2, Buffer, 100);
    a2 = Buffer;
  }
  return SetDlgItemTextW(*(HWND *)(a1 + 64), 14147, a2);
}
