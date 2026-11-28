/*
 * XREFs of sub_18041BED4 @ 0x18041BED4
 * Callers:
 *     sub_180419AB0 @ 0x180419AB0 (sub_180419AB0.c)
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_18041BED4(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  _BYTE v6[16]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v7; // [rsp+40h] [rbp-40h]
  __int64 v8; // [rsp+48h] [rbp-38h]
  int *v9; // [rsp+50h] [rbp-30h]
  __int64 v10; // [rsp+58h] [rbp-28h]
  __int64 v11; // [rsp+60h] [rbp-20h]
  __int64 v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+A8h] [rbp+28h] BYREF

  v13 = a4;
  v7 = a3;
  v9 = &v13;
  v11 = a5;
  v8 = 16LL;
  v10 = 4LL;
  v12 = 16LL;
  return sub_180085790(a1, &stru_18064A130, a3, 4u, (PEVENT_DATA_DESCRIPTOR)v6);
}
