/*
 * XREFs of sub_180492D90 @ 0x180492D90
 * Callers:
 *     sub_18048CA24 @ 0x18048CA24 (sub_18048CA24.c)
 *     sub_18048CFD8 @ 0x18048CFD8 (sub_18048CFD8.c)
 *     sub_18048D338 @ 0x18048D338 (sub_18048D338.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180492D90(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, char a5, __int64 a6)
{
  __int64 v7; // rcx
  int v9; // [rsp+60h] [rbp-18h] BYREF

  v9 = a4;
  if ( a6 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  return EtwTraceMessage(a1, 43LL, &unk_18066E498, a2, &v9);
}
