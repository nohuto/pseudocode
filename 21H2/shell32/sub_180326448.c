/*
 * XREFs of sub_180326448 @ 0x180326448
 * Callers:
 *     sub_1803294E0 @ 0x1803294E0 (sub_1803294E0.c)
 * Callees:
 *     sub_180330D38 @ 0x180330D38 (sub_180330D38.c)
 *     sub_1803399BC @ 0x1803399BC (sub_1803399BC.c)
 */

__int64 __fastcall sub_180326448(__int64 a1)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( *(_BYTE *)(a1 + 122) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    *(_BYTE *)(a1 + 122) = 1;
    sub_1803399BC(a1);
    if ( !*(_BYTE *)(a1 + 904) && (int)sub_180330D38(a1 + 880, 1LL) >= 0 )
      *(_BYTE *)(a1 + 904) = 1;
  }
  return v1;
}
