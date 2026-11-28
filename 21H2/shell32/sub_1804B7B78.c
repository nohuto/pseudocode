/*
 * XREFs of sub_1804B7B78 @ 0x1804B7B78
 * Callers:
 *     sub_1804B76C0 @ 0x1804B76C0 (sub_1804B76C0.c)
 *     sub_1804B7B78 @ 0x1804B7B78 (sub_1804B7B78.c)
 *     sub_1804B7CA0 @ 0x1804B7CA0 (sub_1804B7CA0.c)
 *     sub_1804B7E0C @ 0x1804B7E0C (sub_1804B7E0C.c)
 *     sub_1804B8054 @ 0x1804B8054 (sub_1804B8054.c)
 * Callees:
 *     sub_1800C6D7C @ 0x1800C6D7C (sub_1800C6D7C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804B5A78 @ 0x1804B5A78 (sub_1804B5A78.c)
 *     sub_1804B78C0 @ 0x1804B78C0 (sub_1804B78C0.c)
 *     sub_1804B7B78 @ 0x1804B7B78 (sub_1804B7B78.c)
 */

__int64 __fastcall sub_1804B7B78(__int64 a1, __int64 *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // ecx
  const WCHAR *v9; // rbx
  PWSTR v10; // rax
  PWSTR v11; // rsi
  unsigned __int64 v12; // r9
  __int64 v13; // r8
  _WORD *v14; // r9
  _WORD v15[264]; // [rsp+20h] [rbp-238h] BYREF

  result = 0LL;
  if ( a2[3] )
  {
    v5 = *a2;
    if ( v5 )
    {
      result = sub_1804B7B78(a1, v5);
      if ( (int)result < 0 )
        goto LABEL_22;
    }
    v6 = a2[2];
    result = v6 ? sub_1804B5A78(v6, *(_QWORD *)(a1 + 8)) : 0LL;
    if ( (int)result < 0 )
      goto LABEL_22;
    v7 = a2[3];
    v8 = *(_DWORD *)(v7 + 8);
    if ( v8 != 2 && v8 != 4 && v8 != 5 && v8 != 6 )
    {
      if ( v8 != 7 )
      {
        result = 2147549183LL;
        goto LABEL_22;
      }
      v7 = *(_QWORD *)(v7 + 16);
    }
    v9 = *(const WCHAR **)(v7 + 16);
    v10 = StrChrW_0(v9, 0x3Au);
    v11 = v10;
    if ( v10 )
    {
      v12 = v10 - v9;
      if ( v12 >= 0x104 )
      {
        result = 2147500037LL;
LABEL_22:
        a2[3] = 0LL;
        return result;
      }
      result = sub_1800C6D7C(v15, 260LL, (__int64)v9, v12);
      if ( (int)result < 0 )
        goto LABEL_22;
      v13 = (__int64)(v11 + 1);
      v14 = v15;
    }
    else
    {
      v14 = 0LL;
      v13 = (__int64)v9;
    }
    result = sub_1804B78C0(a1, a2, v13, (__int64)v14);
    goto LABEL_22;
  }
  return result;
}
