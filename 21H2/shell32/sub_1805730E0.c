/*
 * XREFs of sub_1805730E0 @ 0x1805730E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004E858 @ 0x18004E858 (sub_18004E858.c)
 *     sub_180564F08 @ 0x180564F08 (sub_180564F08.c)
 */

BOOL __fastcall sub_1805730E0(__int64 *a1)
{
  HWND v2; // rcx
  BOOL result; // eax

  sub_18004E858(a1);
  sub_180564F08((__int64)(a1 - 47));
  v2 = (HWND)*(a1 - 18);
  result = 0;
  if ( !v2 )
  {
    v2 = 0LL;
    if ( a1[2] )
      v2 = (HWND)a1[2];
  }
  *(a1 - 18) = 0LL;
  a1[2] = 0LL;
  *(a1 - 17) = 0LL;
  if ( v2 )
    return DestroyWindow(v2);
  return result;
}
