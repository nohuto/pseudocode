/*
 * XREFs of sub_1802404A4 @ 0x1802404A4
 * Callers:
 *     sub_18021774C @ 0x18021774C (sub_18021774C.c)
 *     sub_180399B3C @ 0x180399B3C (sub_180399B3C.c)
 *     sub_18046AFB0 @ 0x18046AFB0 (sub_18046AFB0.c)
 * Callees:
 *     SHRestricted @ 0x180097710 (SHRestricted.c)
 *     SHGetSetSettings @ 0x1800CBC80 (SHGetSetSettings.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 sub_1802404A4()
{
  unsigned int v0; // ebx
  struct $D321FDA48A4D82B6F6ABB6499405B63E v2; // [rsp+20h] [rbp-38h] BYREF

  v0 = 0;
  if ( !SHRestricted(REST_DONTSHOWSUPERHIDDEN) )
  {
    SHGetSetSettings(&v2, 0x40000u, 0);
    return (unsigned int)-__CFSHR__(*(_DWORD *)&v2, 16);
  }
  return v0;
}
