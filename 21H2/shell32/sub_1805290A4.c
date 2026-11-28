/*
 * XREFs of sub_1805290A4 @ 0x1805290A4
 * Callers:
 *     sub_180528F48 @ 0x180528F48 (sub_180528F48.c)
 *     sub_180586848 @ 0x180586848 (sub_180586848.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805290A4(unsigned int *a1)
{
  __int64 result; // rax
  char v2; // r8

  *a1 += a1[1];
  result = *a1;
  if ( (unsigned int)result < a1[4] )
  {
    v2 = *(_BYTE *)((unsigned int)result + *((_QWORD *)a1 + 1));
    result = 0LL;
    if ( v2 )
    {
      if ( (unsigned __int8)(v2 + 87) <= 6u
        || (result = 2LL, (a1[5] & 2) != 0) && (unsigned __int8)(v2 + 64) <= 0x2Fu
        || (a1[5] & 4) != 0 )
      {
        result = 3LL;
      }
    }
    a1[1] = result;
  }
  return result;
}
