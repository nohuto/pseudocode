/*
 * XREFs of sub_180338D2C @ 0x180338D2C
 * Callers:
 *     sub_180332864 @ 0x180332864 (sub_180332864.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803381AC @ 0x1803381AC (sub_1803381AC.c)
 *     sub_180338264 @ 0x180338264 (sub_180338264.c)
 */

LRESULT __fastcall sub_180338D2C(__int64 a1)
{
  HWND v2; // rcx
  _DWORD lParam[28]; // [rsp+20h] [rbp-88h] BYREF

  memset(&lParam[1], 0, 0x64uLL);
  v2 = *(HWND *)(a1 + 24);
  lParam[0] = 4096;
  SendMessageW(v2, 0x407u, 1uLL, (LPARAM)lParam);
  sub_1803381AC(a1, *(_DWORD *)(a1 + 2052), *(_DWORD *)(a1 + 200));
  return sub_180338264(a1, *(_DWORD *)(a1 + 2052), *(_DWORD *)(a1 + 200));
}
