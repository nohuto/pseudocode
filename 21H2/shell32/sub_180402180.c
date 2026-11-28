/*
 * XREFs of sub_180402180 @ 0x180402180
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803FF600 @ 0x1803FF600 (sub_1803FF600.c)
 *     sub_180408900 @ 0x180408900 (sub_180408900.c)
 */

__int64 __fastcall sub_180402180(__int64 a1, int a2, __int64 a3, int a4)
{
  void *v6; // rcx
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  v6 = off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 8) != 0 )
    sub_180408900(*((_QWORD *)off_1806FE008 + 2), 13LL, a3, a1, a2, a3, a4);
  *(_BYTE *)(a1 + 109) = 1;
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790((__int64)v6, &stru_18064A2A0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  sub_1803FF600(a1, a2);
  return 0LL;
}
