/*
 * XREFs of sub_18035A9F0 @ 0x18035A9F0
 * Callers:
 *     sub_18035A798 @ 0x18035A798 (sub_18035A798.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memset @ 0x18011552C (memset.c)
 */

__int64 __fastcall sub_18035A9F0(__int64 a1, LPARAM a2, LPARAM a3, LPARAM a4)
{
  HWND v8; // rcx
  int v9; // eax
  HWND v10; // rcx
  int v11; // eax
  int v12; // ebx
  HWND v13; // rcx
  __int64 result; // rax
  LPARAM lParam[12]; // [rsp+20h] [rbp-39h] BYREF

  memset(lParam, 0, 0x58uLL);
  v8 = *(HWND *)(a1 + 88);
  lParam[0] = 0x7FFFFFFF00000105LL;
  lParam[5] = a2;
  v9 = SendMessageW(v8, 0x1098u, 0LL, 0LL);
  v10 = *(HWND *)(a1 + 88);
  lParam[3] = a3;
  HIDWORD(lParam[6]) = v9 - 1;
  v11 = SendMessageW(v10, 0x104Du, 0LL, (LPARAM)lParam);
  v12 = v11;
  if ( v11 != -1 )
  {
    v13 = *(HWND *)(a1 + 88);
    LODWORD(lParam[0]) = 1;
    HIDWORD(lParam[0]) = v11;
    LODWORD(lParam[1]) = 1;
    lParam[3] = a4;
    SendMessageW(v13, 0x104Cu, 0LL, (LPARAM)lParam);
  }
  result = 0LL;
  if ( v12 == -1 )
    return 2147500037LL;
  return result;
}
