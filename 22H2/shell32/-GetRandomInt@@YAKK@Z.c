/*
 * XREFs of ?GetRandomInt@@YAKK@Z @ 0x18058C738
 * Callers:
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x18058AFE0 (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 * Callees:
 *     _o_rand_0 @ 0x180115170 (_o_rand_0.c)
 */

__int64 __fastcall GetRandomInt(int a1)
{
  unsigned int v1; // r8d

  v1 = 0;
  if ( a1 )
    return (a1 - 1) * o_rand_0() / 0x7FFFu;
  return v1;
}
