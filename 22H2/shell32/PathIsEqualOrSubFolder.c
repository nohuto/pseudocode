/*
 * XREFs of PathIsEqualOrSubFolder @ 0x18023C3B0
 * Callers:
 *     <none>
 * Callees:
 *     PathComparePaths @ 0x18003BF90 (PathComparePaths.c)
 */

_BOOL8 __fastcall PathIsEqualOrSubFolder(WCHAR *a1, const WCHAR *a2)
{
  return (PathComparePaths(a1, a2) & 0xA) != 0;
}
