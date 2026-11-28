/*
 * XREFs of sub_180012970 @ 0x180012970
 * Callers:
 *     SHELL32_860 @ 0x180012580 (SHELL32_860.c)
 * Callees:
 *     SHELL32_850 @ 0x180080310 (SHELL32_850.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180012970(LPCWCH lpString1)
{
  unsigned int v2; // ebx
  LPVOID Context; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  Context = 0LL;
  if ( InitOnceExecuteOnce(&stru_180703B00, sub_1800204D0, 0LL, &Context) )
    LOBYTE(v2) = (SHELL32_850((LPCWCH)Context, lpString1) & 0xC) == 0;
  else
    return (unsigned int)-2147467259;
  return v2;
}
