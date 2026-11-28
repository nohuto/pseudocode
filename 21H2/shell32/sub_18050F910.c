/*
 * XREFs of sub_18050F910 @ 0x18050F910
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B0FC4 @ 0x1800B0FC4 (sub_1800B0FC4.c)
 *     sub_1800B3B94 @ 0x1800B3B94 (sub_1800B3B94.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _alloca_probe @ 0x180153BD0 (_alloca_probe.c)
 *     sub_180510810 @ 0x180510810 (sub_180510810.c)
 */

__int64 __fastcall sub_18050F910(__int64 a1, __int64 a2, const WCHAR *a3, const WCHAR *a4)
{
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v10[2]; // [rsp+30h] [rbp-20C8h] BYREF
  OLECHAR sz[2088]; // [rsp+40h] [rbp-20B8h] BYREF
  OLECHAR v12[2088]; // [rsp+1090h] [rbp-1068h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A7C0, (__int64)a3, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  if ( (unsigned int)sub_1800B3B94(a2, a3, v12, (__int64)a4, v10) )
  {
    sub_1800B0FC4(sz, 2084LL, (__int64)&unk_180700A80, 4u, a4);
    sub_180510810(v10[0], v12, sz);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v7, &stru_18064B140, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v10);
  return 0LL;
}
