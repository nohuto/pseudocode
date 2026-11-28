/*
 * XREFs of sub_1803A8B30 @ 0x1803A8B30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180013A48 @ 0x180013A48 (sub_180013A48.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18039A17C @ 0x18039A17C (sub_18039A17C.c)
 */

__int64 __fastcall sub_1803A8B30(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064BEC0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  sub_18039A17C(a1);
  sub_180013A48(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064AEB0, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
