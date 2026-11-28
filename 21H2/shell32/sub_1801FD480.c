/*
 * XREFs of sub_1801FD480 @ 0x1801FD480
 * Callers:
 *     sub_1801EC6D8 @ 0x1801EC6D8 (sub_1801EC6D8.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801FD480(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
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
  return EtwTraceMessage(a1, 43LL, &unk_18064EAD8, 62LL, &v7);
}
