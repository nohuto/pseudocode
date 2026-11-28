/*
 * XREFs of sub_1803812E4 @ 0x1803812E4
 * Callers:
 *     sub_18010B28C @ 0x18010B28C (sub_18010B28C.c)
 *     sub_18040E488 @ 0x18040E488 (sub_18040E488.c)
 *     sub_1804E9FD8 @ 0x1804E9FD8 (sub_1804E9FD8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803812E4(_QWORD *a1)
{
  __int64 result; // rax

  result = -1LL;
  if ( a1[1] == -1LL )
  {
    if ( *a1 )
    {
      do
        ++result;
      while ( *(_WORD *)(*a1 + 2 * result) );
    }
    else
    {
      result = 0LL;
    }
    a1[1] = result;
  }
  return result;
}
