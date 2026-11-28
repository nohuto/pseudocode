/*
 * XREFs of sub_18022AE0C @ 0x18022AE0C
 * Callers:
 *     ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0 @ 0x18022B370 (-_Init@-$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z_0.c)
 * Callees:
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_18022AE0C()
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v1; // [rsp+20h] [rbp-38h] BYREF

  memset(&v1, 0, sizeof(v1));
  SHGetSetSettings(&v1, 1u, 0);
  return (unsigned __int8)(*(_BYTE *)&v1 & 1) << 7;
}
