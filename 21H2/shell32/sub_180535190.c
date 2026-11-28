/*
 * XREFs of sub_180535190 @ 0x180535190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180069DF0 @ 0x180069DF0 (sub_180069DF0.c)
 *     sub_1803E44C0 @ 0x1803E44C0 (sub_1803E44C0.c)
 */

LPVOID __fastcall sub_180535190(LPVOID lpMem, char a2)
{
  sub_1803E44C0((__int64)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180069DF0(lpMem);
  return lpMem;
}
