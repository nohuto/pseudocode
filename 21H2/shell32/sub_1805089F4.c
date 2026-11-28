/*
 * XREFs of sub_1805089F4 @ 0x1805089F4
 * Callers:
 *     sub_18050935C @ 0x18050935C (sub_18050935C.c)
 * Callees:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012CBAC @ 0x18012CBAC (sub_18012CBAC.c)
 */

__int64 __fastcall sub_1805089F4(__int64 a1, char *a2, _DWORD *a3)
{
  char v5; // di
  unsigned int v6; // ebx
  int v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+34h] [rbp-24h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v8 = 4;
  v5 = 0;
  *a2 = 0;
  v6 = NtQueryWnfStateData(&stru_180628C58, 0LL, 0LL, (PWNF_CHANGE_STAMP)&v9, a3, (PULONG)&v8) | 0x10000000;
  if ( (int)(v6 + 0x80000000) < 0 || v6 == -805306333 )
  {
    sub_18012CBAC(a3, v8, v9);
    if ( v9 )
    {
      if ( v8 == 4 )
        v5 = 1;
    }
    *a2 = v5;
    return 0LL;
  }
  else
  {
    sub_1800D1940((int)retaddr, 704, (int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h", v6);
    return v6;
  }
}
