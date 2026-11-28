/*
 * XREFs of sub_180338264 @ 0x180338264
 * Callers:
 *     sub_180338D2C @ 0x180338D2C (sub_180338D2C.c)
 *     sub_180339CFC @ 0x180339CFC (sub_180339CFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803314E4 @ 0x1803314E4 (sub_1803314E4.c)
 */

LRESULT __fastcall sub_180338264(__int64 a1, int a2, int a3)
{
  void *v6; // rdx
  __int64 v7; // rcx
  LRESULT result; // rax
  HWND v9; // rcx
  _DWORD v10[4]; // [rsp+30h] [rbp-98h] BYREF
  LPARAM lParam[14]; // [rsp+40h] [rbp-88h] BYREF

  memset(lParam, 0, 0x68uLL);
  v6 = *(void **)(a1 + 1464);
  LODWORD(lParam[0]) = 1;
  result = sub_1803314E4(v7, v6, 30, a2, a3, v10);
  if ( (int)result >= 0 )
  {
    v9 = *(HWND *)(a1 + 24);
    LODWORD(lParam[11]) = v10[0];
    SendMessageW(v9, 0x407u, 0x10004uLL, (LPARAM)lParam);
    return SendMessageW(*(HWND *)(a1 + 24), 0x407u, 0x20004uLL, (LPARAM)lParam);
  }
  return result;
}
