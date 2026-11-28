/*
 * XREFs of sub_1800540B0 @ 0x1800540B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180054100 @ 0x180054100 (sub_180054100.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800540B0(__int64 a1)
{
  __int64 v1; // rcx

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &unk_18064A3E0);
  sub_180054100(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v1, &unk_18064AF10);
  return 0LL;
}
