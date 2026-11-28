/*
 * XREFs of sub_18003A924 @ 0x18003A924
 * Callers:
 *     sub_18003AA74 @ 0x18003AA74 (sub_18003AA74.c)
 *     sub_18003B060 @ 0x18003B060 (sub_18003B060.c)
 *     sub_1800AE0FC @ 0x1800AE0FC (sub_1800AE0FC.c)
 *     sub_18024D740 @ 0x18024D740 (sub_18024D740.c)
 *     sub_18024D934 @ 0x18024D934 (sub_18024D934.c)
 * Callees:
 *     sub_18001757C @ 0x18001757C (sub_18001757C.c)
 *     sub_18003A9C4 @ 0x18003A9C4 (sub_18003A9C4.c)
 *     sub_18003AC4C @ 0x18003AC4C (sub_18003AC4C.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18003A924(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *a3 = 0LL;
  v11 = 0LL;
  sub_18001757C(&v11);
  v6 = sub_18003AC4C(a1, a2, &stru_18061F420, &v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 60LL;
LABEL_9:
    v10 = (unsigned int)v6;
    goto LABEL_10;
  }
  if ( !v11 )
  {
    v7 = -2147023728;
    v10 = 2147943568LL;
    v9 = 61LL;
LABEL_10:
    sub_1800D1940(retaddr, v9, "onecoreuap\\internal\\shell\\inc\\private\\StateRepoUtil.h", v10);
    goto LABEL_5;
  }
  v6 = sub_18003A9C4(v11, a3);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = 62LL;
    goto LABEL_9;
  }
  v7 = 0;
LABEL_5:
  sub_18001757C(&v11);
  return v7;
}
