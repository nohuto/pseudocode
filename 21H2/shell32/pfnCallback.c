/*
 * XREFs of pfnCallback @ 0x180067B50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180067BA8 @ 0x180067BA8 (sub_180067BA8.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall pfnCallback(LPVOID a1)
{
  __int64 v2; // rcx

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &unk_18064B030);
  sub_180067BA8(a1);
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(v2, &unk_18064AAF0);
  return 0LL;
}
