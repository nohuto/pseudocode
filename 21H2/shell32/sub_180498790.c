/*
 * XREFs of sub_180498790 @ 0x180498790
 * Callers:
 *     sub_180158BE0 @ 0x180158BE0 (sub_180158BE0.c)
 * Callees:
 *     sub_18002C890 @ 0x18002C890 (sub_18002C890.c)
 *     sub_18002C8E0 @ 0x18002C8E0 (sub_18002C8E0.c)
 *     sub_18002D358 @ 0x18002D358 (sub_18002D358.c)
 *     sub_1800358A8 @ 0x1800358A8 (sub_1800358A8.c)
 *     sub_18005D148 @ 0x18005D148 (sub_18005D148.c)
 *     ILIsEqual @ 0x180094D20 (ILIsEqual.c)
 *     SHELL32_95 @ 0x18009E410 (SHELL32_95.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18049A124 @ 0x18049A124 (sub_18049A124.c)
 *     sub_18049B0B4 @ 0x18049B0B4 (sub_18049B0B4.c)
 *     sub_18049B150 @ 0x18049B150 (sub_18049B150.c)
 *     sub_18049B928 @ 0x18049B928 (sub_18049B928.c)
 *     sub_18054267C @ 0x18054267C (sub_18054267C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180498790(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  const ITEMIDLIST *v3; // rsi
  const ITEMIDLIST *v4; // r14
  int v6; // ebx
  ITEMIDLIST *v7; // rax
  __int64 v8; // rdx
  ITEMIDLIST *v9; // rax
  WCHAR *v10; // r13
  WCHAR *v11; // r15
  void *v12; // r12
  __int64 v13; // rdi
  __int64 v14; // rcx
  char **v15; // rdi
  LPVOID v16; // rcx
  void *v17; // r15
  LPVOID v19; // [rsp+30h] [rbp-50h] BYREF
  void *v20; // [rsp+38h] [rbp-48h] BYREF
  LPCWCH lpString1; // [rsp+40h] [rbp-40h] BYREF
  LPCWCH lpString2; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h]
  LPVOID pv; // [rsp+58h] [rbp-28h]
  LPVOID v25; // [rsp+60h] [rbp-20h]
  __int128 v26; // [rsp+68h] [rbp-18h] BYREF

  v3 = a3;
  v4 = (const ITEMIDLIST *)a2;
  v6 = -2147024809;
  if ( a2 && a3 )
  {
    v7 = (ITEMIDLIST *)SHELL32_95(a2, a2);
    pv = v7;
    if ( v7 )
      v4 = v7;
    v9 = (ITEMIDLIST *)SHELL32_95((__int64)v3, v8);
    v25 = v9;
    if ( v9 )
      v3 = v9;
    v10 = 0LL;
    lpString1 = 0LL;
    v11 = 0LL;
    lpString2 = 0LL;
    v12 = 0LL;
    v20 = 0LL;
    v26 = 0LL;
    v13 = a1 - 16;
    v23 = v13;
    if ( (int)sub_18002C8E0((__int64 *)&v26, v13) < 0 )
    {
      v6 = -2147024882;
      goto LABEL_19;
    }
    v15 = (char **)sub_18002D358((int **)&v26, v4, 0LL);
    if ( !v15 )
    {
      v6 = -2147023728;
      goto LABEL_17;
    }
    v6 = sub_18054267C(v14, 1LL, v3, &v19);
    if ( v6 < 0 )
    {
LABEL_26:
      CoTaskMemFree(v11);
      CoTaskMemFree(v10);
      CoTaskMemFree(v12);
      CoTaskMemFree(pv);
      CoTaskMemFree(v25);
      sub_18002C890((LPVOID *)&v26);
      return (unsigned int)v6;
    }
    v6 = sub_18049B150(v19);
    if ( v6 >= 0 )
    {
      v6 = sub_1800358A8(*v15, &v20);
      if ( v6 >= 0 )
      {
        sub_18005D148((__int64)*v15, 3203334173LL, (void **)&lpString1);
        CoTaskMemFree(*v15);
        v16 = v19;
        *v15 = (char *)v19;
        sub_18005D148((__int64)v16, 3203334173LL, (void **)&lpString2);
        v17 = 0LL;
        sub_18049B0B4(v15);
        v10 = (WCHAR *)lpString1;
        v12 = v20;
LABEL_15:
        CoTaskMemFree(v17);
        v11 = (WCHAR *)lpString2;
LABEL_17:
        v13 = v23;
LABEL_19:
        if ( v6 >= 0 && (!v10 || !v11 || !ILIsEqual(v4, v3) || CompareStringOrdinal(v10, -1, v11, -1, 1) != 2) )
        {
          v6 = sub_18049A124(&v26, v13);
          if ( v6 >= 0 )
            sub_18049B928(v13, v12, 1LL);
        }
        goto LABEL_26;
      }
      v12 = v20;
    }
    v17 = v19;
    goto LABEL_15;
  }
  return (unsigned int)v6;
}
