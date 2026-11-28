/*
 * XREFs of sub_1801FCF24 @ 0x1801FCF24
 * Callers:
 *     SHELL32_CDBurn_OnMediaChange_0 @ 0x1800FE804 (SHELL32_CDBurn_OnMediaChange_0.c)
 *     sub_18040E240 @ 0x18040E240 (sub_18040E240.c)
 *     sub_180410080 @ 0x180410080 (sub_180410080.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801FCF24(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rax
  int v7; // [rsp+50h] [rbp-18h] BYREF

  v7 = a4;
  if ( a5 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)(a5 + 2 * v5) );
  }
  return EtwTraceMessage(a1, 43LL, a3, a2, &v7);
}
