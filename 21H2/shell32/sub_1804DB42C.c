/*
 * XREFs of sub_1804DB42C @ 0x1804DB42C
 * Callers:
 *     sub_1804DB884 @ 0x1804DB884 (sub_1804DB884.c)
 * Callees:
 *     sub_180005BB0 @ 0x180005BB0 (sub_180005BB0.c)
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18002E758 @ 0x18002E758 (sub_18002E758.c)
 *     sub_1800CFBD4 @ 0x1800CFBD4 (sub_1800CFBD4.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18020A848 @ 0x18020A848 (sub_18020A848.c)
 *     sub_18020AC44 @ 0x18020AC44 (sub_18020AC44.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804DB42C(
        IUnknown *punkSite,
        struct IUnknownVtbl *a2,
        IUnknown *a3,
        __int64 a4,
        int a5,
        const wchar_t *a6)
{
  int v9; // ebx
  __int64 v10; // r8
  int v11; // edx
  unsigned int v12; // edi
  int v13; // eax
  int v14; // r9d
  __int64 *v16; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+38h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v16 = 0LL;
  sub_18001757C((__int64 *)&v16);
  v9 = sub_1800CFBD4(HIDWORD(punkSite[7].lpVtbl), (__int64)&stru_180620D60, &v16);
  if ( a5 )
    sub_18020AC44((IUnknown *)punkSite[1].lpVtbl, a5, v10, (__int64)v16);
  if ( v9 < 0 )
  {
    v11 = 291;
LABEL_11:
    v14 = v9;
    goto LABEL_12;
  }
  v12 = sub_18002E758();
  if ( v12 == 1 )
  {
    v12 = 9;
    v17 = 1;
    sub_180005BB0(v16, word_18070072C, &v17, 4u);
  }
  v13 = sub_18020A848((__int64)a2, a3, (__int64)v16, a6);
  v9 = v13;
  if ( v13 < 0 )
  {
    v14 = v13;
    v11 = 302;
LABEL_12:
    sub_1800D1940((int)retaddr, v11, (int)"shell\\shell32\\unicpp\\sendto.cpp", v14);
    goto LABEL_15;
  }
  punkSite[9].lpVtbl = a2;
  IUnknown_SetSite(a3, punkSite);
  v9 = SHSimulateDrop(a3, v16, v12, 0LL, 0LL);
  IUnknown_SetSite(a3, 0LL);
  if ( v9 < 0 )
  {
    v11 = 308;
    goto LABEL_11;
  }
  if ( v9 == 1 )
    ShellMessageBoxWrapW(hInstance, a2, 30314LL);
LABEL_15:
  sub_18001757C((__int64 *)&v16);
  return (unsigned int)v9;
}
