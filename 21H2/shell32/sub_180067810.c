/*
 * XREFs of sub_180067810 @ 0x180067810
 * Callers:
 *     <none>
 * Callees:
 *     sub_180067844 @ 0x180067844 (sub_180067844.c)
 */

__int64 __fastcall sub_180067810(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( a1 )
    sub_180067844();
  LOBYTE(v1) = a1 != 0;
  return v1;
}
