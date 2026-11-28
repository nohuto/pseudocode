/*
 * XREFs of sub_180523DF0 @ 0x180523DF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_18052305C @ 0x18052305C (sub_18052305C.c)
 */

__int64 __fastcall sub_180523DF0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064B000, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  sub_18052305C(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064AD30, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
