/*
 * XREFs of sub_18025D340 @ 0x18025D340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800D0D80 @ 0x1800D0D80 (sub_1800D0D80.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18025AD14 @ 0x18025AD14 (sub_18025AD14.c)
 *     sub_18025C708 @ 0x18025C708 (sub_18025C708.c)
 */

__int64 __fastcall sub_18025D340(__int64 lpMem, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(lpMem, &stru_18064A5D0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  if ( (unsigned int)sub_18025C708(lpMem) )
  {
    sub_18025AD14((int *)lpMem);
    ReleaseMutex(*(HANDLE *)(lpMem + 24));
  }
  sub_1800D0D80((volatile signed __int32 *)lpMem);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064B210, v5, 1u, (PEVENT_DATA_DESCRIPTOR)v7);
  return 0LL;
}
