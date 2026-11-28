/*
 * XREFs of sub_1802C6558 @ 0x1802C6558
 * Callers:
 *     sub_1802C6294 @ 0x1802C6294 (sub_1802C6294.c)
 * Callees:
 *     sub_18005844C @ 0x18005844C (sub_18005844C.c)
 *     sub_1802C61F4 @ 0x1802C61F4 (sub_1802C61F4.c)
 */

__int64 __fastcall sub_1802C6558(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rax

  v4 = 0;
  sub_18005844C((_RTL_RUN_ONCE *)&stru_1807034E8);
  v5 = 0LL;
  v6 = 0LL;
  do
  {
    if ( v5 >= (unsigned __int64)*(&xmmword_180703528 + 1) )
      break;
    v7 = *(_QWORD *)((char *)xmmword_180703528 + v6) - *(_QWORD *)a1;
    if ( !v7 )
      v7 = *(_QWORD *)((char *)xmmword_180703528 + v6 + 8) - *(_QWORD *)(a1 + 8);
    if ( !v7 )
    {
      v4 = 1;
      sub_1802C61F4((__int128 *)a1, a2);
    }
    ++v5;
    v6 += 536LL;
  }
  while ( !v4 );
  LeaveCriticalSection(&stru_1807034E8);
  return v4;
}
