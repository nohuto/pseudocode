/*
 * XREFs of sub_180492F6C @ 0x180492F6C
 * Callers:
 *     sub_180491BE8 @ 0x180491BE8 (sub_180491BE8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180492F6C(__int64 a1, __int64 a2, __int64 a3, int a4, char a5, __int64 a6, __int64 a7)
{
  __int64 v7; // rax
  __int64 v9; // rcx
  int v11; // [rsp+70h] [rbp-18h] BYREF

  v7 = -1LL;
  v11 = a4;
  if ( a7 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( *(_BYTE *)(a7 + v9) );
  }
  if ( a6 )
  {
    do
      ++v7;
    while ( *(_BYTE *)(a6 + v7) );
  }
  return EtwTraceMessage(a1, 43LL, &unk_18066E498, 54LL, &v11);
}
