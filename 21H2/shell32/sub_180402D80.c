/*
 * XREFs of sub_180402D80 @ 0x180402D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803FF600 @ 0x1803FF600 (sub_1803FF600.c)
 */

__int64 __fastcall sub_180402D80(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( *(_BYTE *)(a1 + 109) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790(a1, &stru_18064A270, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v5);
    sub_1803FF600(a1, 0);
  }
  return 0LL;
}
