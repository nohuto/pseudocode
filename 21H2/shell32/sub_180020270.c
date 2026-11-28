/*
 * XREFs of sub_180020270 @ 0x180020270
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180020270(__int64 a1)
{
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &unk_18064C030);
  return 0LL;
}
