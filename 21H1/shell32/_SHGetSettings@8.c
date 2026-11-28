/*
 * XREFs of _SHGetSettings@8 @ 0x69ADDF00
 * Callers:
 *     <none>
 * Callees:
 *     _SHGetSetSettings@12 @ 0x69911620 (_SHGetSetSettings@12.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __stdcall SHGetSettings(SHELLFLAGSTATE *psfs, DWORD dwMask)
{
  struct $D321FDA48A4D82B6F6ABB6499405B63E v2; // [esp+Ch] [ebp-24h] BYREF

  if ( psfs )
  {
    memset(&v2, 0, sizeof(v2));
    SHGetSetSettings(&v2, dwMask & 0xFFFFFFEB, 0);
    *(_WORD *)psfs = v2;
    *(_DWORD *)psfs ^= (*(_DWORD *)psfs ^ (*((_DWORD *)&v2 + 7) << 10)) & 0x6000;
  }
}
