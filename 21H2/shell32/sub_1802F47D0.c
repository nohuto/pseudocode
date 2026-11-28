/*
 * XREFs of sub_1802F47D0 @ 0x1802F47D0
 * Callers:
 *     sub_180157EF0 @ 0x180157EF0 (sub_180157EF0.c)
 * Callees:
 *     sub_18005D5B0 @ 0x18005D5B0 (sub_18005D5B0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802F47D0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v5; // rcx
  int v6; // edi
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+24h] [rbp-24h]
  unsigned int v11; // [rsp+28h] [rbp-20h]

  v9 = *(_DWORD *)(a1 + 24);
  v5 = *(_QWORD *)(a1 + 32);
  v6 = 0;
  v10 = v9;
  v11 = 0;
  sub_18005D5B0(v5, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18030BD00, (__int64)&v9);
  if ( *(_DWORD *)(a1 + 12) )
    LOBYTE(v6) = v10 == 0;
  else
    v6 = v10;
  result = v11;
  *a4 = v6;
  return result;
}
