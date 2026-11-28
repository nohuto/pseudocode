/*
 * XREFs of sub_180518DB0 @ 0x180518DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 */

__int64 __fastcall sub_180518DB0(__int64 *lpMem)
{
  void *v2; // rcx

  if ( lpMem )
  {
    sub_1800056F0(lpMem + 2);
    sub_1800056F0(lpMem + 1);
    v2 = (void *)*lpMem;
    *lpMem = 0LL;
    CoTaskMemFree(v2);
    sub_18011498C(lpMem);
  }
  return 1LL;
}
