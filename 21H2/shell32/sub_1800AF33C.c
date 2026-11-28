/*
 * XREFs of sub_1800AF33C @ 0x1800AF33C
 * Callers:
 *     sub_1800AD400 @ 0x1800AD400 (sub_1800AD400.c)
 *     sub_1800AD7CC @ 0x1800AD7CC (sub_1800AD7CC.c)
 *     sub_1800AED68 @ 0x1800AED68 (sub_1800AED68.c)
 *     sub_180234544 @ 0x180234544 (sub_180234544.c)
 *     sub_1804E7418 @ 0x1804E7418 (sub_1804E7418.c)
 * Callees:
 *     sub_1800AF488 @ 0x1800AF488 (sub_1800AF488.c)
 *     sub_1800AF4F8 @ 0x1800AF4F8 (sub_1800AF4F8.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     vsnprintf @ 0x180115538 (vsnprintf.c)
 *     sub_1801155A0 @ 0x1801155A0 (sub_1801155A0.c)
 *     sub_180200208 @ 0x180200208 (sub_180200208.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1800AF33C(char *a1, const char *a2, ...)
{
  __int64 v4; // rsi
  int v5; // eax
  int v6; // edi
  __int64 v7; // rsi
  _WORD *v8; // rbx
  unsigned __int64 v9; // rbp
  int v10; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  char v14; // [rsp+20h] [rbp-68h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-60h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]
  va_list va; // [rsp+A0h] [rbp+18h] BYREF

  va_start(va, a2);
  v4 = (int)sub_1801155A0(a2, va);
  pv = 0LL;
  v5 = sub_1800AF4F8(&pv, 0LL, v4);
  v6 = v5;
  if ( v5 < 0 )
  {
    v12 = (unsigned int)v5;
    v13 = 1772LL;
LABEL_19:
    sub_1800D1940(retaddr, v13, "onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h", v12);
    sub_180200208(&pv);
    return (unsigned int)v6;
  }
  v7 = v4 + 1;
  v6 = 0;
  if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
    v6 = -2147024809;
  v8 = pv;
  if ( v6 < 0 )
  {
    if ( !v7 )
      goto LABEL_10;
    goto LABEL_27;
  }
  if ( !v7 )
  {
    if ( !*(_WORD *)a2 )
      goto LABEL_11;
    v6 = pv != 0LL ? -2147024774 : -2147024809;
    goto LABEL_18;
  }
  v6 = 0;
  v9 = v7 - 1;
  v10 = vsnprintf((char *)pv, v7 - 1, a2, va);
  if ( v10 < 0 || v10 > v9 )
  {
    v8[v9] = 0;
    v6 = -2147024774;
  }
  else if ( v10 == v9 )
  {
    v8[v9] = 0;
    goto LABEL_10;
  }
  if ( v6 >= 0 )
    goto LABEL_11;
  if ( (v7 & 0x7FFFFFFFFFFFFFFFLL) != 0 )
LABEL_27:
    *v8 = 0;
LABEL_10:
  if ( v6 < 0 )
  {
LABEL_18:
    v12 = (unsigned int)v6;
    v13 = 1775LL;
    goto LABEL_19;
  }
LABEL_11:
  pv = 0LL;
  if ( a1 != &v14 )
  {
    sub_1800AF488(a1, v8);
    v8 = 0LL;
  }
  if ( v8 )
    CoTaskMemFree(v8);
  return 0;
}
