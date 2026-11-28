/*
 * XREFs of sub_18049576C @ 0x18049576C
 * Callers:
 *     sub_18049662C @ 0x18049662C (sub_18049662C.c)
 *     sub_180497438 @ 0x180497438 (sub_180497438.c)
 * Callees:
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_18005F468 @ 0x18005F468 (sub_18005F468.c)
 *     sub_1800C69B8 @ 0x1800C69B8 (sub_1800C69B8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     memmove @ 0x180153C93 (memmove.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18049576C(wchar_t *Str, _QWORD *a2, _QWORD *a3)
{
  wchar_t *v6; // rdi
  wchar_t *v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  unsigned __int64 v11; // r9
  unsigned __int64 v12; // r10
  unsigned __int64 v13; // rdi
  unsigned __int64 v14; // rax
  char *v15; // r14
  int v16; // eax
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // rbx
  _WORD *v19; // rdi
  unsigned int v20; // ebx
  char *v21; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int64 v22; // [rsp+28h] [rbp-38h]
  __int64 v23; // [rsp+30h] [rbp-30h]
  void *v24; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-20h]
  __int64 v26; // [rsp+48h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+38h]

  *a2 = 0LL;
  *a3 = 0LL;
  v6 = wcschr(Str, 0x21u);
  v7 = wcschr(Str, 0x3Au);
  if ( !v6 || !v7 || v6 > v7 )
  {
    v20 = -2147024809;
    sub_1800D1940((int)retaddr, 40, (int)"Shell\\inc\\SecondaryTileIdentifierHelpers.h", -2147024809);
    return v20;
  }
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v8 = sub_1800C69B8((LPVOID *)&v21, (__int64)Str, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8;
  if ( v8 < 0 )
  {
    sub_1800D1940((int)retaddr, 45, (int)"Shell\\inc\\SecondaryTileIdentifierHelpers.h", v8);
    sub_180055200((__int64)&v21);
    return v9;
  }
  sub_18005F468(&v21);
  sub_18005F468(&v21);
  v13 = v22;
  if ( v11 >= v22 )
  {
    v20 = -2147467259;
    sub_1800D1940((int)retaddr, 46, (int)"Shell\\inc\\SecondaryTileIdentifierHelpers.h", -2147467259);
    sub_180055200((__int64)&v21);
    return v20;
  }
  v14 = v22 - v11;
  if ( v12 < v22 - v11 )
    v14 = v12;
  v15 = v21;
  if ( v14 )
  {
    v13 = v22 - v14;
    memmove(&v21[2 * v11], &v21[2 * v11 + 2 * v14], 2 * (v22 - v14 - v11));
    v22 = v13;
  }
  *(_WORD *)&v15[2 * v13] = 0;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  v16 = sub_1800C69B8(&v24, (__int64)Str, 0xFFFFFFFFFFFFFFFFuLL);
  v9 = v16;
  if ( v16 < 0 )
  {
    sub_1800D1940((int)retaddr, 49, (int)"Shell\\inc\\SecondaryTileIdentifierHelpers.h", v16);
    sub_180055200((__int64)&v24);
    sub_180055200((__int64)&v21);
    return v9;
  }
  sub_18005F468(&v24);
  v18 = v25;
  if ( !v25 )
  {
    v20 = -2147467259;
    sub_1800D1940((int)retaddr, 50, (int)"Shell\\inc\\SecondaryTileIdentifierHelpers.h", -2147467259);
    sub_180055200((__int64)&v24);
    sub_180055200((__int64)&v21);
    return v20;
  }
  if ( v17 >= v25 )
    v17 = v25;
  v19 = v24;
  if ( v17 )
  {
    v18 = v25 - v17;
    memmove(v24, (char *)v24 + 2 * v17, 2 * (v25 - v17));
  }
  v19[v18] = 0;
  v21 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  *a2 = v15;
  v24 = 0LL;
  v26 = 0LL;
  v25 = 0LL;
  *a3 = v19;
  sub_180055200((__int64)&v24);
  sub_180055200((__int64)&v21);
  return 0LL;
}
