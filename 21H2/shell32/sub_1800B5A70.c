/*
 * XREFs of sub_1800B5A70 @ 0x1800B5A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800B5F98 @ 0x1800B5F98 (sub_1800B5F98.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800B5A70(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // ebx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064B600, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = sub_1800B5F98(*(_QWORD *)(a1 + 72));
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v4, &stru_18064A6F0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return v5;
}
