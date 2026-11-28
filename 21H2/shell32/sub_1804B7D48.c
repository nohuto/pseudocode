/*
 * XREFs of sub_1804B7D48 @ 0x1804B7D48
 * Callers:
 *     sub_1804B76C0 @ 0x1804B76C0 (sub_1804B76C0.c)
 * Callees:
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804B7CA0 @ 0x1804B7CA0 (sub_1804B7CA0.c)
 *     sub_1804B8300 @ 0x1804B8300 (sub_1804B8300.c)
 */

__int64 __fastcall sub_1804B7D48(__int64 **a1, const WCHAR *a2, PROPVARIANT *a3)
{
  __int64 result; // rax
  PWSTR v7; // rax
  PWSTR v8; // rdi
  const WCHAR *v9; // r8
  const WCHAR *v10; // rdx
  unsigned __int64 v11; // r9
  _WORD v12[264]; // [rsp+20h] [rbp-238h] BYREF

  result = sub_1804B8300(a3);
  if ( (int)result >= 0 )
  {
    v7 = StrChrW_0(a2, 0x3Au);
    v8 = v7;
    if ( !v7 )
    {
      v9 = a2;
      v10 = 0LL;
      return sub_1804B7CA0(a1, v10, v9, a3->hVal.QuadPart);
    }
    v11 = v7 - a2;
    if ( v11 >= 0x104 )
      return 2147500037LL;
    result = sub_1800C6D7C(v12, 260LL, (__int64)a2, v11);
    if ( (int)result >= 0 )
    {
      v9 = v8 + 1;
      v10 = v12;
      return sub_1804B7CA0(a1, v10, v9, a3->hVal.QuadPart);
    }
  }
  return result;
}
