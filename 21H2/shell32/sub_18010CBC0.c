/*
 * XREFs of sub_18010CBC0 @ 0x18010CBC0
 * Callers:
 *     sub_18010CB50 @ 0x18010CB50 (sub_18010CB50.c)
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     sub_180092E30 @ 0x180092E30 (sub_180092E30.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010CBC0(LPCWCH lpString1)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !word_180704D40[0] && GetTempPathW(0x104u, Buffer) && GetLongPathNameW(Buffer, Buffer, 0x104u) )
  {
    AcquireSRWLockExclusive(&stru_180704F48);
    if ( !word_180704D40[0] )
      sub_180092E30(word_180704D40, 260LL, (__int64)Buffer);
    ReleaseSRWLockExclusive(&stru_180704F48);
  }
  if ( (SHELL32_850(word_180704D40, lpString1) & 0xA) != 0
    || (SHELL32_850((WCHAR *)0x20, lpString1) & 0xA) != 0
    || (SHELL32_850((WCHAR *)0x3B, lpString1) & 0xA) != 0 )
  {
    return 1;
  }
  return v1;
}
