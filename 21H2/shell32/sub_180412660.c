/*
 * XREFs of sub_180412660 @ 0x180412660
 * Callers:
 *     sub_18040E240 @ 0x18040E240 (sub_18040E240.c)
 *     sub_180410080 @ 0x180410080 (sub_180410080.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180412660(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rax
  int v7; // [rsp+60h] [rbp-18h] BYREF

  v7 = a4;
  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a5 + 2 * v5) );
  }
  return EtwTraceMessage(a1, 43LL, &unk_1806643A0, a2, &v7);
}
