/*
 * XREFs of sub_1800F61DC @ 0x1800F61DC
 * Callers:
 *     sub_1800F602C @ 0x1800F602C (sub_1800F602C.c)
 *     sub_18047BD48 @ 0x18047BD48 (sub_18047BD48.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800F61DC(_BYTE *a1, unsigned __int64 a2, _QWORD *a3)
{
  unsigned __int64 i; // r9
  __int64 result; // rax

  if ( a1 && a2 <= 0x7FFFFFFF )
  {
    for ( i = a2; i; --i )
    {
      if ( !*a1 )
        break;
      ++a1;
    }
    result = i == 0 ? 0x80070057 : 0;
    if ( a3 )
    {
      if ( i )
        *a3 = a2 - i;
      else
        *a3 = 0LL;
    }
  }
  else
  {
    result = 2147942487LL;
  }
  if ( (int)result < 0 )
  {
    if ( a3 )
      *a3 = 0LL;
  }
  return result;
}
