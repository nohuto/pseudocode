/*
 * XREFs of sub_18050F750 @ 0x18050F750
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B3B94 @ 0x1800B3B94 (sub_1800B3B94.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_1805102FC @ 0x1805102FC (sub_1805102FC.c)
 */

__int64 __fastcall sub_18050F750(__int64 a1, __int64 a2, const WCHAR *a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v9[2]; // [rsp+30h] [rbp-1078h] BYREF
  OLECHAR v10[2088]; // [rsp+40h] [rbp-1068h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A990, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  if ( (unsigned int)sub_1800B3B94(a2, a3, v10, a4, v9) )
    sub_1805102FC(v9[0], v10, 0LL);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v6, &stru_18064B010, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return 0LL;
}
