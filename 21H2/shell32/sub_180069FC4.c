/*
 * XREFs of sub_180069FC4 @ 0x180069FC4
 * Callers:
 *     sub_1800A6FE0 @ 0x1800A6FE0 (sub_1800A6FE0.c)
 *     sub_1804D2290 @ 0x1804D2290 (sub_1804D2290.c)
 * Callees:
 *     sub_1800840D4 @ 0x1800840D4 (sub_1800840D4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char sub_180069FC4()
{
  char v0; // bl
  BOOL pfEnabled; // [rsp+20h] [rbp-18h] BYREF

  v0 = 0;
  pfEnabled = 0;
  if ( !(unsigned int)sub_1800840D4() && DwmIsCompositionEnabled(&pfEnabled) >= 0 )
  {
    if ( !pfEnabled )
      return v0;
    SystemParametersInfoW(0x1042u, 0, &pfEnabled, 0);
  }
  if ( pfEnabled )
    return 1;
  return v0;
}
