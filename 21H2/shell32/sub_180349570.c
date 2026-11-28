/*
 * XREFs of sub_180349570 @ 0x180349570
 * Callers:
 *     <none>
 * Callees:
 *     sub_180018090 @ 0x180018090 (sub_180018090.c)
 *     sub_18001C714 @ 0x18001C714 (sub_18001C714.c)
 *     sub_18007FD18 @ 0x18007FD18 (sub_18007FD18.c)
 *     SHCreateItemFromParsingName @ 0x1800B8DF0 (SHCreateItemFromParsingName.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18034A860 @ 0x18034A860 (sub_18034A860.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180349570(__int64 a1, __int64 a2, void **a3)
{
  int v5; // ebx
  int v6; // edx
  HRESULT v7; // eax
  int v8; // r9d
  int v9; // edx
  void *ppv; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  if ( *(_WORD *)(a1 + 92) )
  {
    LOBYTE(a2) = a2 & 1;
    v5 = sub_18034A860(a1 - 8, a2);
    if ( v5 < 0 )
    {
      v6 = 595;
      goto LABEL_3;
    }
    ppv = 0LL;
    sub_180018090((__int64 *)&ppv);
    v7 = SHCreateItemFromParsingName((PCWSTR)(a1 + 92), 0LL, &riid, &ppv);
    v5 = v7;
    if ( v7 >= 0 )
    {
      if ( !*(_BYTE *)(a1 + 90) || !sub_18007FD18((__int64)ppv) )
      {
        sub_18001C714((__int64 *)&ppv);
        *a3 = ppv;
        v5 = 0;
        goto LABEL_13;
      }
      v5 = -2147023673;
      v8 = -2147023673;
      v9 = 601;
    }
    else
    {
      v8 = v7;
      v9 = 597;
    }
    sub_1800D1940((int)retaddr, v9, (int)"shell\\shell32\\itemhelp.cpp", v8);
LABEL_13:
    sub_180018090((__int64 *)&ppv);
    return (unsigned int)v5;
  }
  v5 = -2147467259;
  v6 = 594;
LABEL_3:
  sub_1800D1940((int)retaddr, v6, (int)"shell\\shell32\\itemhelp.cpp", v5);
  return (unsigned int)v5;
}
