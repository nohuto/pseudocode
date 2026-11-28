/*
 * XREFs of sub_1803BB970 @ 0x1803BB970
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803B65B8 @ 0x1803B65B8 (sub_1803B65B8.c)
 *     sub_1803B8BFC @ 0x1803B8BFC (sub_1803B8BFC.c)
 */

__int64 __fastcall sub_1803BB970(volatile signed __int32 *lpMem, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)lpMem, &stru_18064B860, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  sub_1803B8BFC((__int64)lpMem);
  sub_1803B65B8(lpMem);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064BD20, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
