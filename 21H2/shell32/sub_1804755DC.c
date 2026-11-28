/*
 * XREFs of sub_1804755DC @ 0x1804755DC
 * Callers:
 *     sub_180325300 @ 0x180325300 (sub_180325300.c)
 *     sub_180336558 @ 0x180336558 (sub_180336558.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180475664 @ 0x180475664 (sub_180475664.c)
 */

bool sub_1804755DC()
{
  char v0; // bl
  _BYTE v2[4]; // [rsp+20h] [rbp-18h] BYREF
  int pvParam; // [rsp+24h] [rbp-14h] BYREF

  v0 = 0;
  pvParam = 0;
  if ( SystemParametersInfoW(0x1042u, 0, &pvParam, 0)
    && pvParam
    && !GetSystemMetrics(4096)
    && (int)sub_180475664(v2) >= 0 )
  {
    return v2[0] == 0;
  }
  return v0;
}
