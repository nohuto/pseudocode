/*
 * XREFs of DBL_BSLASH_0 @ 0x1800FBC30
 * Callers:
 *     PathCommonPrefixA @ 0x1800FBDE0 (PathCommonPrefixA.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall DBL_BSLASH_0(_BYTE *a1)
{
  return *a1 == 92 && a1[1] == 92;
}
