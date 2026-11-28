/*
 * XREFs of sub_180069E30 @ 0x180069E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     sub_1800AB128 @ 0x1800AB128 (sub_1800AB128.c)
 *     sub_1800AD4F0 @ 0x1800AD4F0 (sub_1800AD4F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180069E30(IUnknown *a1)
{
  __int64 v2; // rcx

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &unk_18064A1B0);
  sub_1800AB128(a1);
  sub_1800AD4F0(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v2, &unk_18064C050);
  return 0LL;
}
