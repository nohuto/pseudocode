/*
 * XREFs of sub_180326574 @ 0x180326574
 * Callers:
 *     sub_180329690 @ 0x180329690 (sub_180329690.c)
 * Callees:
 *     sub_180331050 @ 0x180331050 (sub_180331050.c)
 */

__int64 __fastcall sub_180326574(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdi

  v1 = 0;
  if ( *(_BYTE *)(a1 + 122) )
  {
    v2 = a1 + 880;
    *(_BYTE *)(a1 + 122) = 0;
    if ( *(_BYTE *)(a1 + 904) && (int)sub_180331050(a1 + 880, 1LL) >= 0 )
      *(_BYTE *)(v2 + 24) = 0;
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return v1;
}
