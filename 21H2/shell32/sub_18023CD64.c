/*
 * XREFs of sub_18023CD64 @ 0x18023CD64
 * Callers:
 *     sub_1804A1AE4 @ 0x1804A1AE4 (sub_1804A1AE4.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180234544 @ 0x180234544 (sub_180234544.c)
 */

__int64 __fastcall sub_18023CD64(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v6; // ebx
  LPVOID pv; // [rsp+30h] [rbp-28h] BYREF

  sub_180234544((char *)&pv);
  v6 = api_ms_win_shlwapi_ie_l1_1_0_348(a1, pv, 0LL, a2, a3);
  if ( pv )
    CoTaskMemFree(pv);
  return v6;
}
