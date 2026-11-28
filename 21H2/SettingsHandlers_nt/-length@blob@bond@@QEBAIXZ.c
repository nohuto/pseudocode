/*
 * XREFs of ?length@blob@bond@@QEBAIXZ @ 0x180046530
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x1800468A4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bond::blob::length(bond::blob *this)
{
  return *((unsigned int *)this + 6);
}
