/*
 * XREFs of sub_180492E4C @ 0x180492E4C
 * Callers:
 *     sub_180492684 @ 0x180492684 (sub_180492684.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180492E4C(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, __int64 a6)
{
  __int64 v7; // rcx
  int v9; // [rsp+A0h] [rbp-18h] BYREF

  v9 = a4;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  return EtwTraceMessage(a1, 43LL, &unk_18066E498, 52LL, &v9);
}
