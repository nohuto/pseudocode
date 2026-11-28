/*
 * XREFs of sub_1800108EC @ 0x1800108EC
 * Callers:
 *     sub_180050498 @ 0x180050498 (sub_180050498.c)
 * Callees:
 *     sub_180010BDC @ 0x180010BDC (sub_180010BDC.c)
 *     sub_180010C6C @ 0x180010C6C (sub_180010C6C.c)
 *     sub_180010E54 @ 0x180010E54 (sub_180010E54.c)
 *     sub_180010EC0 @ 0x180010EC0 (sub_180010EC0.c)
 *     sub_18005AADC @ 0x18005AADC (sub_18005AADC.c)
 *     sub_1800AFA3C @ 0x1800AFA3C (sub_1800AFA3C.c)
 *     sub_1800B02C8 @ 0x1800B02C8 (sub_1800B02C8.c)
 *     sub_1800B052C @ 0x1800B052C (sub_1800B052C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180114464 @ 0x180114464 (sub_180114464.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180114494 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800108EC(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  unsigned __int64 v8; // r15
  char *v9; // rbx
  unsigned __int64 v10; // r12
  char *v11; // rdi
  _QWORD *v12; // rax
  int v13; // eax
  unsigned int v14; // r14d
  unsigned __int64 v15; // rcx
  char *v16; // rdx
  unsigned __int64 v17; // rcx
  char *v18; // rdx
  __int64 v19; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // r9
  _QWORD *pv; // [rsp+50h] [rbp-30h]
  _QWORD *v25; // [rsp+58h] [rbp-28h]
  _QWORD *v26; // [rsp+60h] [rbp-20h]
  void *v27; // [rsp+68h] [rbp-18h] BYREF
  void *v28; // [rsp+70h] [rbp-10h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  if ( (unsigned __int8)sub_1800B052C() || !*(_QWORD *)(v5 + 48) )
    return 0LL;
  v7 = sub_1800AFA3C(v6, &v27);
  if ( v7 < 0 )
  {
    v21 = 785LL;
LABEL_27:
    sub_1800D1940(retaddr, v21, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", (unsigned int)v7);
    return (unsigned int)v7;
  }
  v7 = sub_1800AFA3C(a1, &v28);
  if ( v7 < 0 )
  {
    v21 = 787LL;
    goto LABEL_27;
  }
  v8 = (unsigned __int64)v27;
  sub_18005AADC(&v27, v27);
  v9 = (char *)v27;
  if ( v27 )
  {
    v10 = (unsigned __int64)v28;
    sub_18005AADC(&v28, v28);
    v11 = (char *)v28;
    if ( !v28 )
    {
      v14 = -2147024882;
      sub_1800D1940(retaddr, 792LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", 2147942414LL);
      goto LABEL_43;
    }
    pv = CoTaskMemAlloc(8 * v8);
    v25 = CoTaskMemAlloc(8 * v10);
    v12 = CoTaskMemAlloc(8 * v10);
    v26 = v12;
    if ( pv )
    {
      if ( v25 )
      {
        if ( v12 )
        {
          v13 = sub_1800B02C8(a3, v9, v8);
          v14 = v13;
          if ( v13 < 0 )
          {
            v22 = 809LL;
          }
          else
          {
            v13 = sub_180010C6C(a1, v9, v8);
            v14 = v13;
            if ( v13 < 0 )
            {
              v22 = 810LL;
            }
            else
            {
              v13 = sub_1800B02C8(a1, v11, v10);
              v14 = v13;
              if ( v13 < 0 )
              {
                v22 = 812LL;
              }
              else
              {
                v15 = 0LL;
                if ( v8 )
                {
                  v16 = v9;
                  do
                  {
                    pv[v15++] = v16;
                    v16 += 32;
                  }
                  while ( v15 < v8 );
                }
                v17 = 0LL;
                if ( v10 )
                {
                  v18 = v11;
                  do
                  {
                    v25[v17] = v18;
                    v26[v17++] = v18;
                    v18 += 32;
                  }
                  while ( v17 < v10 );
                }
                v13 = sub_180010BDC(pv, v8, v26, v10);
                v14 = v13;
                if ( v13 < 0 )
                {
                  v22 = 824LL;
                }
                else
                {
                  v13 = sub_180010BDC(v25, v10, pv, v8);
                  v14 = v13;
                  if ( v13 < 0 )
                  {
                    v22 = 825LL;
                  }
                  else
                  {
                    v13 = sub_180010EC0(a1, v19, pv, v8);
                    v14 = v13;
                    if ( v13 < 0 )
                    {
                      v22 = 827LL;
                    }
                    else
                    {
                      v13 = sub_180010E54(a1, v26, v10);
                      v14 = v13;
                      if ( v13 >= 0 )
                      {
                        CoTaskMemFree(pv);
                        CoTaskMemFree(v25);
                        CoTaskMemFree(v26);
                        `eh vector destructor iterator'(v11, 0x20uLL, *((_QWORD *)v11 - 1), sub_18004F9D0);
                        sub_180114464(v11 - 8, 32LL * *((_QWORD *)v11 - 1) + 8);
                        `eh vector destructor iterator'(v9, 0x20uLL, *((_QWORD *)v9 - 1), sub_18004F9D0);
                        sub_180114464(v9 - 8, 32LL * *((_QWORD *)v9 - 1) + 8);
                        return 0LL;
                      }
                      v22 = 828LL;
                    }
                  }
                }
              }
            }
          }
          v23 = (unsigned int)v13;
          goto LABEL_42;
        }
        v22 = 807LL;
      }
      else
      {
        v22 = 806LL;
      }
    }
    else
    {
      v22 = 805LL;
    }
    v14 = -2147024882;
    v23 = 2147942414LL;
LABEL_42:
    sub_1800D1940(retaddr, v22, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v23);
    CoTaskMemFree(pv);
    CoTaskMemFree(v25);
    CoTaskMemFree(v26);
LABEL_43:
    if ( v11 )
    {
      `eh vector destructor iterator'(v11, 0x20uLL, *((_QWORD *)v11 - 1), sub_18004F9D0);
      sub_180114464(v11 - 8, 32LL * *((_QWORD *)v11 - 1) + 8);
    }
    goto LABEL_45;
  }
  v14 = -2147024882;
  sub_1800D1940(retaddr, 790LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", 2147942414LL);
LABEL_45:
  if ( v9 )
  {
    `eh vector destructor iterator'(v9, 0x20uLL, *((_QWORD *)v9 - 1), sub_18004F9D0);
    sub_180114464(v9 - 8, 32LL * *((_QWORD *)v9 - 1) + 8);
  }
  return v14;
}
