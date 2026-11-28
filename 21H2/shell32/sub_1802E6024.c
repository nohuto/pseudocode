/*
 * XREFs of sub_1802E6024 @ 0x1802E6024
 * Callers:
 *     sub_1802DFDC0 @ 0x1802DFDC0 (sub_1802DFDC0.c)
 *     sub_1802E60D8 @ 0x1802E60D8 (sub_1802E60D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1802E5CB0 @ 0x1802E5CB0 (sub_1802E5CB0.c)
 *     sub_1802EC024 @ 0x1802EC024 (sub_1802EC024.c)
 */

__int64 __fastcall sub_1802E6024(HWND hWnd, _DWORD *a2)
{
  __int64 result; // rax
  int v5; // ebx
  int v6; // r14d
  int v7; // ebp
  tagRECT v8; // [rsp+20h] [rbp-48h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-38h] BYREF

  result = sub_1802E5CB0(hWnd, (__int64)a2);
  v5 = 0;
  if ( (_DWORD)result )
  {
    v6 = a2[13];
    v7 = a2[12];
    GetWindowRect(hWnd, &Rect);
    GetClientRect(hWnd, &v8);
    if ( v7 > v8.right )
      v5 = v7 - v8.right;
    result = sub_1802EC024(hWnd, v5 - a2[14], v6 - a2[15]);
    a2[14] = v5;
    a2[15] = v6;
  }
  return result;
}
