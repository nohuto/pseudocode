/*
 * XREFs of sub_1803539B8 @ 0x1803539B8
 * Callers:
 *     sub_1803558D4 @ 0x1803558D4 (sub_1803558D4.c)
 *     sub_18035597C @ 0x18035597C (sub_18035597C.c)
 *     sub_1803563E8 @ 0x1803563E8 (sub_1803563E8.c)
 * Callees:
 *     sub_180048D20 @ 0x180048D20 (sub_180048D20.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_180350AEC @ 0x180350AEC (sub_180350AEC.c)
 *     sub_180353188 @ 0x180353188 (sub_180353188.c)
 *     sub_180353A70 @ 0x180353A70 (sub_180353A70.c)
 *     sub_180353DF4 @ 0x180353DF4 (sub_180353DF4.c)
 *     sub_180357834 @ 0x180357834 (sub_180357834.c)
 */

__int64 __fastcall sub_1803539B8(__int64 a1)
{
  LPVOID lpMem; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h] BYREF

  sub_180353DF4(a1, &v4);
  lpMem = 0LL;
  if ( sub_180350AEC(&lpMem, 5) )
  {
    if ( (int)sub_180353A70(a1, &v4, &lpMem) >= 0 )
      sub_180353188(a1, (__int64 *)&lpMem, 0);
    if ( lpMem )
      sub_180048D20(lpMem, (unsigned int (__fastcall *)(__int64, __int64))sub_180358320, 0LL);
  }
  LODWORD(lpMem) = v4;
  HIDWORD(lpMem) = v4;
  return sub_180357834(a1, &lpMem);
}
