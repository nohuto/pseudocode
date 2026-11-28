/*
 * XREFs of sub_1802A96C4 @ 0x1802A96C4
 * Callers:
 *     sub_1802AB254 @ 0x1802AB254 (sub_1802AB254.c)
 *     sub_1802AC790 @ 0x1802AC790 (sub_1802AC790.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

BOOL __fastcall sub_1802A96C4(HWND hWnd, __int16 a2)
{
  UINT v3; // edx
  BOOL result; // eax
  WCHAR Buffer[80]; // [rsp+20h] [rbp-B8h] BYREF

  if ( (a2 & 0x1000) != 0 )
  {
    v3 = 9232;
  }
  else if ( (a2 & 0x2000) != 0 )
  {
    v3 = 9233;
  }
  else
  {
    if ( (a2 & 0x4000) == 0 )
      return result;
    v3 = 9234;
  }
  LoadStringW(hInstance, v3, Buffer, 80);
  return SetWindowTextW(hWnd, Buffer);
}
