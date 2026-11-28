/*
 * XREFs of sub_18023DF18 @ 0x18023DF18
 * Callers:
 *     SHELL32_61 @ 0x1800E7830 (SHELL32_61.c)
 *     sub_1804EC884 @ 0x1804EC884 (sub_1804EC884.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_18023DF18()
{
  int v0; // eax
  unsigned int v1; // ecx
  unsigned int v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  v0 = CheckElevationEnabled(&v3);
  v1 = v3;
  if ( v0 )
    return 1;
  return v1;
}
