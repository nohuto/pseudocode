/*
 * XREFs of sub_180246A70 @ 0x180246A70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180243D20 @ 0x180243D20 (sub_180243D20.c)
 *     sub_180246734 @ 0x180246734 (sub_180246734.c)
 */

__int64 __fastcall sub_180246A70(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // r8
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064C0B0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v4 = sub_180246734(a1);
  sub_180243D20(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v5, &stru_180649FB0, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return v4;
}
