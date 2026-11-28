/*
 * XREFs of sub_1802C0158 @ 0x1802C0158
 * Callers:
 *     sub_1802C0658 @ 0x1802C0658 (sub_1802C0658.c)
 *     sub_1802C55F4 @ 0x1802C55F4 (sub_1802C55F4.c)
 *     sub_1802C5708 @ 0x1802C5708 (sub_1802C5708.c)
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     SHBindToObject @ 0x180090AC0 (SHBindToObject.c)
 *     SHParseDisplayName @ 0x1800973F0 (SHParseDisplayName.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801EB954 @ 0x1801EB954 (sub_1801EB954.c)
 *     sub_180296938 @ 0x180296938 (sub_180296938.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802C0158(PCWSTR pszName, void **ppv)
{
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  unsigned int v8; // ebx
  int v9; // edx
  HRESULT v10; // eax
  int v11; // edx
  LPITEMIDLIST v12; // rcx
  IBindCtx *pbc; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-18h] BYREF
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+18h]

  *ppv = 0LL;
  pbc = 0LL;
  sub_180018090((__int64 *)&pbc);
  v5 = sub_1801EB954(v4, (__int128 *)&stru_180637588, &pbc);
  v8 = v5;
  if ( v5 >= 0 )
  {
    v5 = sub_180296938((__int64)pbc, v6, v7);
    v8 = v5;
    if ( v5 < 0 )
    {
      v9 = 102;
      goto LABEL_5;
    }
    ppidl = 0LL;
    v10 = SHParseDisplayName(pszName, pbc, &ppidl, 0, 0LL);
    v8 = v10;
    if ( v10 >= 0 )
    {
      v10 = SHBindToObject(0LL, ppidl, pbc, &stru_18061F0F8, ppv);
      v8 = v10;
      if ( v10 >= 0 )
      {
        v8 = 0;
        goto LABEL_12;
      }
      v11 = 106;
    }
    else
    {
      v11 = 105;
    }
    sub_1800D1940((int)retaddr, v11, (int)"shell\\shell32\\autoplay.cpp", v10);
LABEL_12:
    v12 = ppidl;
    ppidl = 0LL;
    CoTaskMemFree(v12);
    goto LABEL_13;
  }
  v9 = 98;
LABEL_5:
  sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\autoplay.cpp", v5);
LABEL_13:
  sub_180018090((__int64 *)&pbc);
  return v8;
}
