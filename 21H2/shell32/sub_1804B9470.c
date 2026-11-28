/*
 * XREFs of sub_1804B9470 @ 0x1804B9470
 * Callers:
 *     sub_1804B99F0 @ 0x1804B99F0 (sub_1804B99F0.c)
 * Callees:
 *     sub_1804BA680 @ 0x1804BA680 (sub_1804BA680.c)
 */

__int64 __fastcall sub_1804B9470(__int64 a1)
{
  unsigned int v2; // ebx

  v2 = -1;
  if ( (unsigned int)sub_1804BA680() )
    return **(unsigned int **)(a1 + 576);
  return v2;
}
