/*
 * XREFs of sub_1804C1FB0 @ 0x1804C1FB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804BE1D0 @ 0x1804BE1D0 (sub_1804BE1D0.c)
 */

__int64 __fastcall sub_1804C1FB0(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rdx
  __int64 **v4; // [rsp+20h] [rbp-38h] BYREF
  _QWORD *v5[2]; // [rsp+28h] [rbp-30h] BYREF
  _QWORD *v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = a2;
  *a2 = 0LL;
  v4 = &v6;
  v5[0] = (_QWORD *)a1;
  v2 = *(_QWORD *)(a1 + 32);
  v5[1] = &v6;
  return sub_1804BE1D0((unsigned int *)(a1 + 48), v2, v5, &v4);
}
