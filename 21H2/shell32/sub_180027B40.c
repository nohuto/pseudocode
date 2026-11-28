/*
 * XREFs of sub_180027B40 @ 0x180027B40
 * Callers:
 *     sub_1800277D8 @ 0x1800277D8 (sub_1800277D8.c)
 * Callees:
 *     sub_180027BC0 @ 0x180027BC0 (sub_180027BC0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180027B40(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ecx
  __int64 v3; // rax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h]

  sub_180027BC0(a1, &v5);
  v1 = v5 - 0x4786B5871B3EA5DCLL;
  if ( v5 == 0x4786B5871B3EA5DCLL )
    v1 = v6 + 0x5151CD3CE242104CLL;
  v2 = 0;
  if ( !v1 )
    return 1;
  v3 = v5 - 0x464BDEFFA302545DLL;
  if ( v5 == 0x464BDEFFA302545DLL )
    v3 = v6 + 0x646C729B379E1755LL;
  if ( !v3 )
    return 1;
  return v2;
}
