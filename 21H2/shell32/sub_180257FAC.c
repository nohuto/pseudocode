/*
 * XREFs of sub_180257FAC @ 0x180257FAC
 * Callers:
 *     sub_180089108 @ 0x180089108 (sub_180089108.c)
 *     sub_18025A070 @ 0x18025A070 (sub_18025A070.c)
 *     sub_180273CDC @ 0x180273CDC (sub_180273CDC.c)
 *     sub_180480878 @ 0x180480878 (sub_180480878.c)
 *     sub_1804E957C @ 0x1804E957C (sub_1804E957C.c)
 * Callees:
 *     sub_180082D9C @ 0x180082D9C (sub_180082D9C.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

ULONG __fastcall sub_180257FAC(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9)
{
  _BYTE v10[32]; // [rsp+30h] [rbp-51h] BYREF
  __int64 v11; // [rsp+50h] [rbp-31h]
  __int64 v12; // [rsp+58h] [rbp-29h]
  __int64 v13; // [rsp+60h] [rbp-21h]
  __int64 v14; // [rsp+68h] [rbp-19h]
  __int64 v15; // [rsp+70h] [rbp-11h]
  __int64 v16; // [rsp+78h] [rbp-9h]
  __int64 v17; // [rsp+80h] [rbp-1h]
  __int64 v18; // [rsp+88h] [rbp+7h]
  __int64 v19; // [rsp+90h] [rbp+Fh]
  __int64 v20; // [rsp+98h] [rbp+17h]

  v19 = a9;
  v17 = a8;
  v15 = a7;
  v13 = a6;
  v11 = a5;
  v20 = 4LL;
  v18 = 4LL;
  v16 = 4LL;
  v14 = 4LL;
  v12 = 8LL;
  return sub_180082D9C(a1, a2, a3, 0LL, 7u, (PEVENT_DATA_DESCRIPTOR)v10);
}
