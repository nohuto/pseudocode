/*
 * XREFs of sub_180017540 @ 0x180017540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180017540(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  unsigned int v5; // ecx

  v5 = 1;
  if ( a5 == 1 )
  {
    return 0;
  }
  else if ( a5 != 2 && a5 != 5 && a5 != 11 && (a5 <= 0xE || a5 > 0x10) )
  {
    return (unsigned int)-2147467263;
  }
  return v5;
}
