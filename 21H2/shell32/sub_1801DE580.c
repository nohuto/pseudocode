/*
 * XREFs of sub_1801DE580 @ 0x1801DE580
 * Callers:
 *     sub_180042360 @ 0x180042360 (sub_180042360.c)
 * Callees:
 *     sub_180042ACC @ 0x180042ACC (sub_180042ACC.c)
 *     sub_18005EB70 @ 0x18005EB70 (sub_18005EB70.c)
 *     sub_18008948C @ 0x18008948C (sub_18008948C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1801DCBB0 @ 0x1801DCBB0 (sub_1801DCBB0.c)
 *     sub_1801DD634 @ 0x1801DD634 (sub_1801DD634.c)
 *     sub_1801E02AC @ 0x1801E02AC (sub_1801E02AC.c)
 */

__int64 __fastcall sub_1801DE580(__int64 a1, _QWORD *a2, unsigned __int64 *a3)
{
  unsigned __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  void *v10; // rbx
  unsigned int v11; // edi
  unsigned __int64 v12; // rsi
  int v13; // eax
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *a3 = 0LL;
  v6 = (unsigned __int64)sub_18008948C(8u, 0x130uLL);
  v10 = (void *)v6;
  if ( v6 )
  {
    v12 = v6;
    v15 = 0LL;
    if ( (v6 & 3) != 0 )
      sub_1801E02AC(v8, v7);
    v13 = sub_1801DD634((__int64 *)&v15, a1, v9, v6 >> 2);
    v11 = v13;
    if ( v13 >= 0 )
    {
      sub_1801DCBB0((__int64)v10, a2, &v15);
      v10 = 0LL;
      *a3 = v12;
      v11 = 0;
      v12 = 0LL;
    }
    else
    {
      sub_1800D1940((int)retaddr, 325, (int)"wil", v13);
    }
    sub_180042ACC((__int64 *)&v15 + 1);
    sub_180042ACC((__int64 *)&v15);
    if ( v12 )
      sub_18005EB70(v10);
  }
  else
  {
    v11 = -2147024882;
    sub_1800D1940((int)retaddr, 322, (int)"wil", -2147024882);
  }
  return v11;
}
