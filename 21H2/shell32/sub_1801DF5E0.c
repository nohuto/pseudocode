/*
 * XREFs of sub_1801DF5E0 @ 0x1801DF5E0
 * Callers:
 *     sub_1801DCAA8 @ 0x1801DCAA8 (sub_1801DCAA8.c)
 *     sub_1801DF8BC @ 0x1801DF8BC (sub_1801DF8BC.c)
 *     sub_1801DFA08 @ 0x1801DFA08 (sub_1801DFA08.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801DF5E0(__int64 a1)
{
  __int64 v3; // rcx

  if ( !a1 )
    return 1LL;
  v3 = -1LL;
  do
    ++v3;
  while ( *(_BYTE *)(a1 + v3) );
  return v3 + 1;
}
