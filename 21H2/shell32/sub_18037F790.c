/*
 * XREFs of sub_18037F790 @ 0x18037F790
 * Callers:
 *     sub_18037F6F0 @ 0x18037F6F0 (sub_18037F6F0.c)
 * Callees:
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012D180 @ 0x18012D180 (sub_18012D180.c)
 *     sub_1802137C0 @ 0x1802137C0 (sub_1802137C0.c)
 *     sub_18037F474 @ 0x18037F474 (sub_18037F474.c)
 *     sub_18037FB30 @ 0x18037FB30 (sub_18037FB30.c)
 */

__int64 __fastcall sub_18037F790(__int64 a1, char a2, _WORD *a3, unsigned int a4, int *a5, _DWORD *a6)
{
  __int64 v6; // rdi
  __int64 v8; // r15
  int v9; // ebx
  int v10; // edx
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // r8
  int v15; // eax
  int v16; // edx
  char v17[4]; // [rsp+40h] [rbp-C0h] BYREF
  int v18; // [rsp+44h] [rbp-BCh] BYREF
  unsigned int v19; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR sz[344]; // [rsp+50h] [rbp-B0h] BYREF
  _UNKNOWN *retaddr; // [rsp+348h] [rbp+248h]

  v6 = a1 + 20;
  v8 = a4;
  if ( !*(_WORD *)(a1 + 20) )
  {
    v9 = -2147467259;
    v10 = 133;
LABEL_3:
    sub_1800D1940((int)retaddr, v10, (int)"shell\\shell32\\scffile.cpp", v9);
    return (unsigned int)v9;
  }
  *a6 = 2;
  *a5 = 0;
  *a3 = 0;
  if ( (a2 & 0x20) != 0 )
    return 2147483658LL;
  v9 = sub_18037FB30((unsigned int)L"Shell", (unsigned int)L"IconFile", (_DWORD)a3, a4, (__int64)sz, 340, v6);
  if ( v9 < 0 )
  {
    v10 = 141;
    goto LABEL_3;
  }
  PathUnquoteSpacesW(sz);
  v18 = -1;
  if ( !(unsigned int)SHCORE_190(&unk_180625690) )
  {
    v19 = -1;
    sub_1802137C0(v6, v12, 0x402u, (__int64)&v19);
    if ( v19 < 3 )
    {
      v15 = sub_1802137C0((__int64)sz, v13, 1u, (__int64)&v18);
      v16 = v18;
      if ( v15 < 0 )
        v16 = 0;
      v18 = v16;
    }
    else
    {
      sub_18012D180(sz, v13, v14, &v18);
    }
  }
  v17[0] = 1;
  if ( !v18 || (unsigned int)SHCORE_190(&unk_180625690) )
  {
    *a5 = PathParseIconLocationW(sz);
    v9 = sub_180092E30(a3, v8, (__int64)sz);
    if ( v9 < 0 )
    {
      v10 = 175;
      goto LABEL_3;
    }
    v17[0] = 0;
  }
  sub_18037F474(&v18, v17);
  return 0LL;
}
