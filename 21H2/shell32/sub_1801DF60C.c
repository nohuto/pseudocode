/*
 * XREFs of sub_1801DF60C @ 0x1801DF60C
 * Callers:
 *     sub_1801DCB1C @ 0x1801DCB1C (sub_1801DCB1C.c)
 *     sub_1801DF8BC @ 0x1801DF8BC (sub_1801DF8BC.c)
 *     sub_1801DFA08 @ 0x1801DFA08 (sub_1801DFA08.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DF60C(__int64 a1)
{
  __int64 v2; // rax

  if ( !a1 )
    return 2LL;
  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a1 + 2 * v2) );
  return 2 * v2 + 2;
}
