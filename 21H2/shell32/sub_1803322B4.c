/*
 * XREFs of sub_1803322B4 @ 0x1803322B4
 * Callers:
 *     sub_180326370 @ 0x180326370 (sub_180326370.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

LRESULT __fastcall sub_1803322B4(__int64 a1)
{
  int v2; // eax
  WPARAM v3; // r8
  HWND v4; // rcx
  LRESULT result; // rax
  LPARAM lParam[14]; // [rsp+20h] [rbp-88h] BYREF

  if ( !*(_BYTE *)(a1 + 2022) )
  {
    memset(lParam, 0, 0x68uLL);
    v2 = *(_DWORD *)(a1 + 200);
    v3 = *(_QWORD *)(a1 + 184);
    HIDWORD(lParam[10]) = 255;
    LODWORD(lParam[12]) = 255;
    v4 = *(HWND *)(a1 + 24);
    LODWORD(lParam[0]) = 3;
    LODWORD(lParam[11]) = v2;
    HIDWORD(lParam[12]) = v2;
    SendMessageW(v4, 0x405u, v3, (LPARAM)lParam);
    SendMessageW(*(HWND *)(a1 + 24), 0x405u, *(_QWORD *)(a1 + 176), (LPARAM)lParam);
    result = SendMessageW(*(HWND *)(a1 + 24), 0x410u, 0LL, 0LL);
    *(_BYTE *)(a1 + 2022) = 1;
  }
  return result;
}
