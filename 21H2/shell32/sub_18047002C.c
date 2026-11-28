/*
 * XREFs of sub_18047002C @ 0x18047002C
 * Callers:
 *     sub_18046FE84 @ 0x18046FE84 (sub_18046FE84.c)
 * Callees:
 *     Shell_NotifyIconW @ 0x1800B1670 (Shell_NotifyIconW.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18047002C(__int64 a1, HWND a2)
{
  unsigned int v3; // ebx
  struct _NOTIFYICONDATAW Data; // [rsp+20h] [rbp-3E8h] BYREF

  *(_DWORD *)(a1 + 4) = 1;
  memset(&Data, 0, sizeof(Data));
  Data.cbSize = 976;
  Data.hWnd = a2;
  Data.uFlags = 16;
  LoadStringW(hInstance, 0xC3CBu, Data.szInfo, 256);
  Data.uTimeout = 10000;
  LoadStringW(hInstance, 0xC3CCu, Data.szInfoTitle, 64);
  Data.dwInfoFlags = 1;
  v3 = Shell_NotifyIconW(1u, &Data);
  SetTimer(a2, 0x312uLL, 0x4E20u, 0LL);
  return v3;
}
