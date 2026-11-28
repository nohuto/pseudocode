/*
 * XREFs of sub_1804D150C @ 0x1804D150C
 * Callers:
 *     sub_1804D2480 @ 0x1804D2480 (sub_1804D2480.c)
 * Callees:
 *     sub_180035E44 @ 0x180035E44 (sub_180035E44.c)
 *     sub_180085790 @ 0x180085790 (sub_180085790.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_1804D29D8 @ 0x1804D29D8 (sub_1804D29D8.c)
 */

__int64 __fastcall sub_1804D150C(__int64 a1, char a2, __int64 a3)
{
  bool v5; // zf
  unsigned int v6; // edi
  _BYTE v8[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064C120, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  v5 = (*(_DWORD *)(a1 + 664))-- == 1;
  v6 = 0;
  if ( v5 && *(_BYTE *)(a1 + 287) )
  {
    v6 = sub_1804D29D8(a1, 0LL);
    sub_180035E44(a1, a2);
  }
  if ( (qword_180705B40 & 1) != 0 )
    sub_180085790(a1, &stru_18064A150, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v8);
  return v6;
}
