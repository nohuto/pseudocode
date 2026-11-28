/*
 * XREFs of sub_1800ECBE4 @ 0x1800ECBE4
 * Callers:
 *     sub_1800EC770 @ 0x1800EC770 (sub_1800EC770.c)
 *     sub_18012D650 @ 0x18012D650 (sub_18012D650.c)
 *     sub_180138C10 @ 0x180138C10 (sub_180138C10.c)
 *     sub_1803AC4A4 @ 0x1803AC4A4 (sub_1803AC4A4.c)
 *     sub_1803B7098 @ 0x1803B7098 (sub_1803B7098.c)
 *     sub_1803D0360 @ 0x1803D0360 (sub_1803D0360.c)
 *     sub_18041BB50 @ 0x18041BB50 (sub_18041BB50.c)
 *     sub_1804B8300 @ 0x1804B8300 (sub_1804B8300.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800ECBE4(_WORD *a1, unsigned __int64 a2, _QWORD *a3)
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
