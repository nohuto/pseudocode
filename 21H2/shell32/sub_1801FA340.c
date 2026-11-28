/*
 * XREFs of sub_1801FA340 @ 0x1801FA340
 * Callers:
 *     sub_1801F8360 @ 0x1801F8360 (sub_1801F8360.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801F5DF4 @ 0x1801F5DF4 (sub_1801F5DF4.c)
 */

LONG_PTR __fastcall sub_1801FA340(__int64 a1, HWND a2)
{
  LONG_PTR result; // rax
  LPARAM v4; // rbx
  HWND Parent; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  result = sub_1801F5DF4(a1, 1, &lParam);
  if ( (int)result >= 0 )
  {
    v4 = lParam;
    Parent = GetParent(a2);
    SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v4);
    return SetWindowLongPtrW(a2, 0, -1LL);
  }
  return result;
}
