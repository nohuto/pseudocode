/*
 * XREFs of Function @ 0x1800FE2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800FE334 @ 0x1800FE334 (sub_1800FE334.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Function(HANDLE *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)a1, &stru_18064A160, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  (*((void (__fastcall **)(HANDLE *))*a1 + 2))(a1);
  if ( !SetEvent(a1[2]) )
    sub_1800B4744();
  sub_1800FE334(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064AB60, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
