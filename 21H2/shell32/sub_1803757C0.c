/*
 * XREFs of sub_1803757C0 @ 0x1803757C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180372850 @ 0x180372850 (sub_180372850.c)
 */

__int64 __fastcall sub_1803757C0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_180649E00, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)*a1 + 264LL))(*a1, a1[1]);
  sub_180372850(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064B5E0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
