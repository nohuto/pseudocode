/*
 * XREFs of sub_1805106C0 @ 0x1805106C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180510FD8 @ 0x180510FD8 (sub_180510FD8.c)
 */

__int64 __fastcall sub_1805106C0(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064B7E0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = sub_180510FD8(*(_QWORD *)(a1 + 72));
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064B1E0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return v5;
}
