/*
 * XREFs of sub_1801EEF4C @ 0x1801EEF4C
 * Callers:
 *     sub_1801F7C3C @ 0x1801F7C3C (sub_1801F7C3C.c)
 *     sub_1801F7E58 @ 0x1801F7E58 (sub_1801F7E58.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801EEF4C(__int64 a1)
{
  __int64 result; // rax

  result = -1LL;
  do
    ++result;
  while ( *(_WORD *)(a1 + 2 * result) );
  if ( result )
  {
    if ( *(_WORD *)(a1 + 2 * result - 2) == 92 )
      *(_WORD *)(a1 + 2 * result - 2) = 0;
  }
  return result;
}
