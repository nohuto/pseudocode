/*
 * XREFs of sub_1804020B0 @ 0x1804020B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1803FF600 @ 0x1803FF600 (sub_1803FF600.c)
 *     sub_180406E2C @ 0x180406E2C (sub_180406E2C.c)
 *     sub_180408900 @ 0x180408900 (sub_180408900.c)
 */

__int64 __fastcall sub_1804020B0(__int64 a1, int a2, __int64 a3)
{
  int v3; // edi
  void *v6; // rcx
  _BYTE v8[16]; // [rsp+40h] [rbp-28h] BYREF

  v3 = a3;
  v6 = off_1806FE008;
  if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 0x40) != 0 )
    sub_180408900(*((_QWORD *)off_1806FE008 + 2), 12LL, a3, a1, a2, a3, *(unsigned __int8 *)(a1 + 109));
  if ( v3 != 1 )
    sub_180406E2C(a1);
  if ( *(_BYTE *)(a1 + 109) )
  {
    if ( (qword_180705B40 & 1) != 0 )
      sub_180085790((__int64)v6, &stru_18064BA90, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
    sub_1803FF600(a1, a2);
  }
  return 0LL;
}
