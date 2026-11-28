/*
 * XREFs of sub_180267F64 @ 0x180267F64
 * Callers:
 *     sub_180125808 @ 0x180125808 (sub_180125808.c)
 *     sub_180267A80 @ 0x180267A80 (sub_180267A80.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800AF960 @ 0x1800AF960 (sub_1800AF960.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180125B4C @ 0x180125B4C (sub_180125B4C.c)
 */

__int64 __fastcall sub_180267F64(_WORD *a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v6; // rcx
  WCHAR *v7; // rdx
  WCHAR v8; // ax
  WCHAR *v9; // rax
  WCHAR *v10; // r9
  WCHAR Buffer[16]; // [rsp+30h] [rbp-138h] BYREF
  char v13[256]; // [rsp+50h] [rbp-118h] BYREF

  if ( a4 )
  {
    LoadStringW(hInstance, 0x1076u, Buffer, 10);
  }
  else
  {
    v6 = 10LL;
    v7 = Buffer;
    do
    {
      if ( v6 == -2147483636 )
        break;
      v8 = *(WCHAR *)((char *)v7 + "\n" - (char *)Buffer);
      if ( !v8 )
        break;
      *v7++ = v8;
      --v6;
    }
    while ( v6 );
    v9 = v7 - 1;
    if ( v6 )
      v9 = v7;
    *v9 = 0;
  }
  v10 = Buffer;
  if ( !*a1 )
    v10 = (WCHAR *)&pszStart;
  if ( (unsigned int)sub_180093F10(v13, 128LL, (const char *)L"%s%s", v10, a3) == -2147024774 )
    sub_180125B4C((__int64)v13);
  return sub_1800AF960(a1, 1024LL, (__int64)v13);
}
