/*
 * XREFs of sub_18035B66C @ 0x18035B66C
 * Callers:
 *     sub_18035B704 @ 0x18035B704 (sub_18035B704.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

LRESULT __fastcall sub_18035B66C(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  HWND v5; // rcx
  LRESULT result; // rax
  _BYTE lParam[20]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+34h] [rbp-14h]

  v8 = 0;
  v2 = *(_QWORD *)(a2 + 44);
  v5 = *(HWND *)(a1 + 88);
  *(_OWORD *)&lParam[4] = 0LL;
  *(_QWORD *)lParam = v2;
  result = SendMessageW(v5, 0x1039u, 0LL, (LPARAM)lParam);
  if ( *(_DWORD *)(a2 + 28) == 1 )
    return SendMessageW(*(HWND *)(a1 + 88), 0x10B7u, (int)result, 1LL);
  return result;
}
