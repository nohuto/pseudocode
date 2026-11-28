/*
 * XREFs of sub_1800CE5F8 @ 0x1800CE5F8
 * Callers:
 *     sub_180050CB0 @ 0x180050CB0 (sub_180050CB0.c)
 *     sub_180058394 @ 0x180058394 (sub_180058394.c)
 *     sub_18046DBC8 @ 0x18046DBC8 (sub_18046DBC8.c)
 *     sub_18046DCEC @ 0x18046DCEC (sub_18046DCEC.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_180055200 @ 0x180055200 (sub_180055200.c)
 *     sub_1800864AC @ 0x1800864AC (sub_1800864AC.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     sub_1800A0204 @ 0x1800A0204 (sub_1800A0204.c)
 *     sub_1800CE890 @ 0x1800CE890 (sub_1800CE890.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180114DA8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800CE5F8(_WORD *a1, __int64 *a2)
{
  unsigned int v4; // eax
  _WORD *v5; // r8
  int v6; // ebx
  signed int v7; // esi
  const WCHAR **v8; // r12
  const WCHAR *v9; // rdi
  __int64 v10; // rcx
  unsigned int v11; // esi
  __int64 *v12; // rdi
  bool v13; // al
  unsigned int v14; // edi
  LPCWCH *v15; // rsi
  __int64 v16; // rax
  HKEY v18; // rax
  HKEY v19; // r15
  __int64 *v20; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  char v24; // [rsp+50h] [rbp-B0h] BYREF
  char v25[528]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  v5 = a1;
  do
  {
    *v5 = 0;
    ++v4;
    v5 += 39;
  }
  while ( v4 < 2 );
  if ( a2 )
    *a2 = 0LL;
  v6 = 0;
  v7 = 0;
  v8 = (const WCHAR **)off_1806FF7E0;
  do
  {
    if ( (unsigned int)v7 >= 2 )
      break;
    v9 = *v8;
    v20 = 0LL;
    if ( v9 && *v9 == 46 )
    {
      LODWORD(v18) = PathIsRootW_0((LPCWSTR)0x6001);
      v19 = v18;
      if ( v18 )
      {
        sub_18001757C((__int64 *)&v20);
        v6 = QuerySourceCreateFromKey(v19, 0LL, 0LL, &unk_18061EEC0, &v20);
        RegCloseKey(v19);
      }
      else
      {
        v6 = -2147024894;
      }
    }
    else
    {
      v6 = sub_180093F10(
             v25,
             260LL,
             (const char *)L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s",
             v9);
      if ( v6 >= 0 )
      {
        sub_18001757C((__int64 *)&v20);
        v6 = QuerySourceCreateFromKey(-2147483647LL, v25, 0LL, &unk_18061EEC0, &v20);
      }
    }
    if ( v6 < 0 )
      goto LABEL_33;
    v21 = 0LL;
    v22 = 0LL;
    v23 = 0LL;
    sub_180055200((__int64)&v21);
    v22 = -1LL;
    v23 = -1LL;
    v6 = sub_1800A0204(v10, v20, v9, (LPWSTR *)&v21);
    if ( v6 >= 0 )
      v6 = sub_180092E30(&a1[39 * v7], 39LL, v21);
    sub_180055200((__int64)&v21);
    if ( v6 < 0 )
    {
LABEL_33:
      v21 = 0LL;
      v22 = 0LL;
      v23 = 0LL;
      sub_180055200((__int64)&v21);
      v22 = -1LL;
      v23 = -1LL;
      if ( (int)sub_1800864AC(v9, (__int64)&pszStart, &v21) >= 0 )
        v6 = sub_180092E30(&a1[39 * v7], 39LL, v21);
      sub_180055200((__int64)&v21);
    }
    sub_18001757C((__int64 *)&v20);
    ++v7;
    ++v8;
  }
  while ( v6 >= 0 );
  if ( v6 >= 0 )
  {
    `eh vector constructor iterator'(&v21, 0x18uLL, 2uLL, unknown_libname_937, (void (*)(void *))sub_1800A2B50);
    v11 = 0;
    v12 = &v21;
    do
    {
      if ( v11 >= 2 )
        break;
      sub_180055200((__int64)v12);
      v12[1] = -1LL;
      v12[2] = -1LL;
      v6 = sub_1800CE890(&a1[39 * v11++], v12);
      v12 += 3;
    }
    while ( v6 >= 0 );
    if ( v6 >= 0 )
    {
      v13 = 1;
      v14 = 1;
      v15 = (LPCWCH *)&v24;
      do
      {
        if ( v14 >= 2 )
          break;
        v13 = CompareStringOrdinal(*(v15 - 3), -1, *v15, -1, 1) == 2;
        ++v14;
        v15 += 3;
      }
      while ( v13 );
      if ( v13 )
      {
        if ( a2 )
        {
          v16 = v21;
          v21 = 0LL;
          v23 = 0LL;
          v22 = 0LL;
          *a2 = v16;
        }
      }
      else
      {
        v6 = -2147024894;
      }
    }
    `eh vector destructor iterator'(&v21, 0x18uLL, 2uLL, (void (*)(void *))sub_1800A2B50);
  }
  return (unsigned int)v6;
}
