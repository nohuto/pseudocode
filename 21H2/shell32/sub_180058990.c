/*
 * XREFs of sub_180058990 @ 0x180058990
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800589E0 @ 0x1800589E0 (sub_1800589E0.c)
 */

void *sub_180058990()
{
  if ( !byte_180701ACC )
  {
    sub_1800589E0((LPCWSTR)sub_1800DC850);
    byte_180701ACC = 1;
  }
  return &unk_180702CA0;
}
