/*
 * XREFs of sub_1803381AC @ 0x1803381AC
 * Callers:
 *     sub_180338D2C @ 0x180338D2C (sub_180338D2C.c)
 *     sub_180339CFC @ 0x180339CFC (sub_180339CFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 *     sub_1803314E4 @ 0x1803314E4 (sub_1803314E4.c)
 */

LRESULT __fastcall sub_1803381AC(__int64 a1, int a2, int a3)
{
  void *v6; // rdx
  __int64 v7; // rcx
  LRESULT result; // rax
  HWND v9; // rcx
  _DWORD v10[4]; // [rsp+30h] [rbp-A8h] BYREF
  LPARAM lParam[14]; // [rsp+40h] [rbp-98h] BYREF

  memset(lParam, 0, 0x68uLL);
  v6 = *(void **)(a1 + 1464);
  LODWORD(lParam[0]) = 3;
  result = sub_1803314E4(v7, v6, 29, a2, a3, v10);
  if ( (int)result >= 0 )
  {
    v9 = *(HWND *)(a1 + 24);
    LODWORD(lParam[11]) = v10[0];
    HIDWORD(lParam[12]) = a3;
    return SendMessageW(v9, 0x407u, 3uLL, (LPARAM)lParam);
  }
  return result;
}
