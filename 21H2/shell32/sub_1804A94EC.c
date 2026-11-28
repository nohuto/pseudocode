/*
 * XREFs of sub_1804A94EC @ 0x1804A94EC
 * Callers:
 *     sub_1804A79A0 @ 0x1804A79A0 (sub_1804A79A0.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012D180 @ 0x18012D180 (sub_18012D180.c)
 *     sub_1804A90FC @ 0x1804A90FC (sub_1804A90FC.c)
 *     sub_1804A9190 @ 0x1804A9190 (sub_1804A9190.c)
 *     sub_1804A9300 @ 0x1804A9300 (sub_1804A9300.c)
 *     sub_1804A9464 @ 0x1804A9464 (sub_1804A9464.c)
 *     sub_1804A96B8 @ 0x1804A96B8 (sub_1804A96B8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804A94EC(__int64 a1, char a2, __int64 *a3)
{
  char v6; // r14
  int v7; // esi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+28h] [rbp-18h] BYREF
  LPVOID v20; // [rsp+30h] [rbp-10h] BYREF

  v6 = 1;
  if ( a2 )
  {
    v20 = 0LL;
    sub_1800AF488(&v20, 0LL);
    v7 = sub_1804A9464(a1, v8, v9, (char **)&v20);
    if ( v7 >= 0 )
    {
      v7 = sub_1804A90FC(v10, (const WCHAR *)v20, a3);
      v6 = 0;
    }
    if ( !*(_BYTE *)(a1 + 140) && v7 < 0 )
    {
      pv = 0LL;
      sub_1800AF488(&pv, 0LL);
      v7 = sub_1804A9190(v11, *(const WCHAR **)(a1 + 152), (char **)&pv);
      if ( v7 >= 0 )
      {
        v19 = -1;
        sub_18012D180((const WCHAR *)pv, v12, v13, (int *)&v19);
        if ( v19 > 2 )
          v7 = -2147024891;
        if ( v7 >= 0 )
        {
          v7 = sub_1804A90FC(v14, (const WCHAR *)pv, a3);
          v6 = 0;
        }
      }
      if ( pv )
        CoTaskMemFree(pv);
      if ( v7 < 0 )
      {
        pv = 0LL;
        sub_1800AF488(&pv, 0LL);
        v7 = sub_1804A9300(a1, *(const WCHAR **)(a1 + 152), &pv);
        if ( v7 >= 0 )
        {
          v7 = sub_1804A90FC(v16, (const WCHAR *)pv, a3);
          v6 = 0;
        }
        if ( pv )
          CoTaskMemFree(pv);
        if ( v7 < 0 && v6 )
        {
          LOBYTE(v15) = a2;
          v7 = sub_1804A96B8(a1, v15, a3);
        }
      }
    }
    if ( v20 )
      CoTaskMemFree(v20);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v7;
}
