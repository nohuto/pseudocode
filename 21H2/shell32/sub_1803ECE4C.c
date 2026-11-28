/*
 * XREFs of sub_1803ECE4C @ 0x1803ECE4C
 * Callers:
 *     sub_18024FFA4 @ 0x18024FFA4 (sub_18024FFA4.c)
 *     sub_1803ED1F0 @ 0x1803ED1F0 (sub_1803ED1F0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1803ECE4C(_WORD *a1)
{
  __int64 v1; // rax
  _WORD *i; // rax

  if ( *a1 )
  {
    v1 = -1LL;
    do
      ++v1;
    while ( a1[v1] );
    for ( i = &a1[v1 - 1]; *i == 46 && i >= a1; --i )
      *i = 0;
  }
}
